(() => {
  const page = document.body.dataset.page || '';
  const isStudent = ['practice','assessment','additional'].includes(page);
  const header = document.querySelector('#app-header');
  if (header) {
    const home = isStudent ? 'PRACTICE.HTML' : 'INDEX.HTML';
    const navigation = isStudent ? `
        <a href="PRACTICE.HTML" ${page==='practice'?'aria-current="page"':''}><span class="el">Πρακτική</span><span class="en">Practice</span></a>
        <a href="ASSESSMENT.HTML" ${page==='assessment'?'aria-current="page"':''}><span class="el">Αξιολόγηση</span><span class="en">Assessment</span></a>
        <a href="ADDITIONAL.HTML" ${page==='additional'?'aria-current="page"':''}><span class="el">Εμπλουτισμός</span><span class="en">Enrichment</span></a>` : `
        <a href="INDEX.HTML" ${page==='index'?'aria-current="page"':''}><span class="el">Μενού</span><span class="en">Menu</span></a>
        <a href="INTRODUCTION.HTML" ${page==='introduction'?'aria-current="page"':''}><span class="el">Αφόρμηση</span><span class="en">Warm-up</span></a>
        <a href="THEORY.HTML" ${page==='theory'?'aria-current="page"':''}><span class="el">Θεωρία</span><span class="en">Theory</span></a>
        <a href="../STUDENTS/PRACTICE.HTML"><span class="el">Περιοχή μαθητών</span><span class="en">Student area</span></a>`;
    header.innerHTML = `<a class="skip" href="#main"><span class="el">Μετάβαση στο περιεχόμενο</span><span class="en">Skip to content</span></a>
    <header class="site-header"><div class="header-inner">
      <a class="brand" href="${home}" aria-label="B7.M1"><span class="brand-mark">B7.M1</span><span><span class="el">Κύκλος Ανάπτυξης</span><span class="en">Development Cycle</span><small><span class="el">${isStudent?'Περιοχή μαθητών':'Περιοχή καθηγητή'} · Β΄ Γυμνασίου</span><span class="en">${isStudent?'Student area':'Teacher area'} · Grade 8</span></small></span></a>
      <nav class="topnav" aria-label="Lesson">${navigation}
      </nav>
      <div class="lang-switch" role="group" aria-label="Language"><button type="button" data-lang="el">ΕΛ</button><button type="button" data-lang="en">EN</button></div>
    </div></header>`;
  }
  const footer = document.querySelector('#app-footer');
  if (footer) footer.innerHTML = `<footer class="footer"><div class="footer-inner"><span>Β.7.Μ1 · <span class="el">Κύκλος Ανάπτυξης Αλγοριθμικής Εφαρμογής</span><span class="en">Algorithmic Application Development Cycle</span></span><span><span class="el">Λειτουργεί χωρίς σύνδεση</span><span class="en">Works offline</span></span></div></footer><div class="toast" role="status" aria-live="polite"></div>`;

  let lang = 'el';
  try { lang = localStorage.getItem('b7m1-language') || 'el'; } catch (_) {}
  function setLang(next) {
    lang = next === 'en' ? 'en' : 'el';
    document.body.classList.remove('lang-el','lang-en');
    document.body.classList.add(`lang-${lang}`);
    document.documentElement.lang = lang;
    document.querySelectorAll('[data-lang]').forEach(b => {
      b.classList.toggle('active', b.dataset.lang === lang);
      b.setAttribute('aria-pressed', b.dataset.lang === lang ? 'true' : 'false');
    });
    document.querySelectorAll('option').forEach(option => {
      const el = option.querySelector('.el'), en = option.querySelector('.en');
      if (el && en) { option.dataset.elText = el.textContent; option.dataset.enText = en.textContent; }
      if (option.dataset.elText) option.textContent = option.dataset[`${lang}Text`];
    });
    document.querySelectorAll('[data-el-placeholder]').forEach(el => el.placeholder = el.dataset[`${lang}Placeholder`] || '');
    document.querySelectorAll('[data-el-label]').forEach(el => el.setAttribute('aria-label', el.dataset[`${lang}Label`] || ''));
    try { localStorage.setItem('b7m1-language', lang); } catch (_) {}
    document.dispatchEvent(new CustomEvent('lesson-language', {detail:lang}));
  }
  document.querySelectorAll('[data-lang]').forEach(b => b.addEventListener('click', () => setLang(b.dataset.lang)));
  setLang(lang);

  window.lesson = {
    lang: () => lang,
    text(el, en) { return lang === 'el' ? el : en; },
    toast(message) {
      const el = document.querySelector('.toast');
      if (!el) return;
      el.textContent = message; el.classList.add('show');
      clearTimeout(window.toastTimer);
      window.toastTimer = setTimeout(() => el.classList.remove('show'), 2200);
    },
    download(filename, html) {
      const blob = new Blob([html], {type:'text/html;charset=utf-8'});
      const url = URL.createObjectURL(blob);
      const a = document.createElement('a'); a.href = url; a.download = filename;
      document.body.appendChild(a); a.click(); a.remove();
      setTimeout(() => URL.revokeObjectURL(url), 1000);
    },
    escape(value) { const d = document.createElement('div'); d.textContent = String(value ?? ''); return d.innerHTML; }
  };

  document.querySelectorAll('[data-timer]').forEach((root, index) => {
    const initial = Number(root.dataset.timer || 10) * 60;
    let remaining = initial, running = false, interval = null;
    root.classList.add('timer');
    root.innerHTML = `<div class="timer-display" aria-live="off">10:00</div><div class="timer-controls"><button type="button" data-timer-toggle><span class="el">Έναρξη</span><span class="en">Start</span></button><button type="button" data-timer-reset><span class="el">Επαναφορά</span><span class="en">Reset</span></button></div>`;
    const display = root.querySelector('.timer-display');
    const toggle = root.querySelector('[data-timer-toggle]');
    const render = () => {
      const m = Math.floor(remaining / 60), s = remaining % 60;
      display.textContent = `${String(m).padStart(2,'0')}:${String(s).padStart(2,'0')}`;
      root.classList.toggle('warning', remaining <= 60);
      toggle.querySelector('.el').textContent = running ? 'Παύση' : 'Έναρξη';
      toggle.querySelector('.en').textContent = running ? 'Pause' : 'Start';
      display.setAttribute('aria-label', `${m} minutes ${s} seconds`);
    };
    const stop = () => { running = false; clearInterval(interval); render(); };
    toggle.addEventListener('click', () => {
      if (running) { stop(); return; }
      if (remaining <= 0) remaining = initial;
      running = true; render();
      interval = setInterval(() => {
        remaining--;
        if (remaining <= 0) { remaining = 0; stop(); root.dispatchEvent(new CustomEvent('timer-end')); }
        render();
      }, 1000);
    });
    root.querySelector('[data-timer-reset]').addEventListener('click', () => { remaining = initial; stop(); });
    root.addEventListener('timer-stop', stop);
    root.dataset.timerId = String(index); render();
  });

  document.querySelectorAll('[data-print]').forEach(b => b.addEventListener('click', () => window.print()));
  document.querySelectorAll('[data-fullscreen]').forEach(b => b.addEventListener('click', async () => {
    try {
      if (!document.fullscreenElement) await document.documentElement.requestFullscreen();
      else await document.exitFullscreen();
    } catch (_) { lesson.toast(lesson.text('Η πλήρης οθόνη δεν υποστηρίζεται εδώ.','Fullscreen is not supported here.')); }
  }));
})();
