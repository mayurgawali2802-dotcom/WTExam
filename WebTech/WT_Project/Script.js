/*
   script.js  —  Online Quiz System
*/

/* 
   1. QUIZ DATA  — 10 questions per subject
*/
const QUIZ_DATA = {

  /* ---------- HTML ---------- */
  HTML: {
    icon: "🌐",
    questions: [
      {
        q: "What does HTML stand for?",
        options: ["HyperText Markup Language","HyperTool Markup Language","HyperText Machine Language","HighText Markup Language"],
        answer: 0
      },
      {
        q: "Which tag is used to define the largest heading in HTML?",
        options: ["<h6>","<heading>","<h1>","<head>"],
        answer: 2
      },
      {
        q: "Which HTML attribute specifies the URL of a linked page?",
        options: ["src","link","href","url"],
        answer: 2
      },
      {
        q: "What is the correct HTML tag for inserting a line break?",
        options: ["<break>","<lb>","<br>","<line>"],
        answer: 2
      },
      {
        q: "Which tag is used to create an unordered (bulleted) list?",
        options: ["<ol>","<list>","<dl>","<ul>"],
        answer: 3
      },
      {
        q: "What does the <DOCTYPE html> declaration do?",
        options: ["Links CSS","Sets language","Tells browser it's HTML5","Creates a header"],
        answer: 2
      },
      {
        q: "Which attribute is used to provide alternative text for an <img> tag?",
        options: ["title","alt","src","caption"],
        answer: 1
      },
      {
        q: "Which HTML element is used to define a table row?",
        options: ["<td>","<tr>","<th>","<table>"],
        answer: 1
      },
      {
        q: "What is the purpose of the <meta charset='UTF-8'> tag?",
        options: ["Sets background colour","Defines page width","Specifies character encoding","Links a stylesheet"],
        answer: 2
      },
      {
        q: "Which input type creates a checkbox in a form?",
        options: ["type='check'","type='box'","type='select'","type='checkbox'"],
        answer: 3
      }
    ]
  },

  /* ---------- CSS ---------- */
  CSS: {
    icon: "🎨",
    questions: [
      {
        q: "What does CSS stand for?",
        options: ["Computer Style Sheets","Creative Style Sheets","Cascading Style Sheets","Colorful Style Sheets"],
        answer: 2
      },
      {
        q: "Which property changes the text colour in CSS?",
        options: ["text-color","font-color","color","foreground"],
        answer: 2
      },
      {
        q: "How do you select an element with the class 'box' in CSS?",
        options: ["#box",".box","box","*box"],
        answer: 1
      },
      {
        q: "Which CSS property controls the space OUTSIDE an element's border?",
        options: ["padding","spacing","margin","border-spacing"],
        answer: 2
      },
      {
        q: "What value of display makes elements flex items?",
        options: ["block","flex","inline","grid"],
        answer: 1
      },
      {
        q: "Which CSS property is used to make text bold?",
        options: ["font-style","text-weight","font-weight","bold"],
        answer: 2
      },
      {
        q: "What does z-index control?",
        options: ["Element width","Zoom level","Stacking order","Font size"],
        answer: 2
      },
      {
        q: "Which property rounds the corners of an element?",
        options: ["corner-radius","round-border","border-curve","border-radius"],
        answer: 3
      },
      {
        q: "What does the CSS box model consist of?",
        options: ["Content, padding, border, margin","Text, image, link, button","Block, inline, flex, grid","Color, font, size, weight"],
        answer: 0
      },
      {
        q: "Which pseudo-class applies a style when the mouse hovers over an element?",
        options: [":focus",":active",":hover",":visited"],
        answer: 2
      }
    ]
  },

  /* ---------- JavaScript ---------- */
  JavaScript: {
    icon: "⚡",
    questions: [
      {
        q: "Which keyword declares a block-scoped variable in modern JavaScript?",
        options: ["var","global","let","define"],
        answer: 2
      },
      {
        q: "What does typeof null return in JavaScript?",
        options: ['"null"','"undefined"','"object"','"NaN"'],
        answer: 2
      },
      {
        q: "Which method adds an item to the END of an array?",
        options: ["shift()","unshift()","pop()","push()"],
        answer: 3
      },
      {
        q: "What is the output of: console.log(2 + '2') ?",
        options: ["4","22","NaN","Error"],
        answer: 1
      },
      {
        q: "Which symbol is used for strict equality (value AND type) in JavaScript?",
        options: ["==","=","===","!=="],
        answer: 2
      },
      {
        q: "What does JSON.parse() do?",
        options: ["Converts object to JSON string","Fetches data from server","Converts JSON string to JS object","Parses HTML"],
        answer: 2
      },
      {
        q: "Which event fires when the DOM is fully loaded?",
        options: ["window.onload","DOMContentLoaded","document.ready","body.loaded"],
        answer: 1
      },
      {
        q: "What will typeof undefined return?",
        options: ['"null"','"undefined"','"object"','"boolean"'],
        answer: 1
      },
      {
        q: "Which ES6 feature allows embedding expressions inside strings?",
        options: ["String interpolation with +","Template literals (backticks)","String.format()","printf()"],
        answer: 1
      },
      {
        q: "What does the Array.map() method do?",
        options: ["Filters elements","Finds one element","Creates a new array by transforming each element","Reduces array to a single value"],
        answer: 2
      }
    ]
  },

  /* ---------- OOP ---------- */
  "OOP": {
    icon: "🧩",
    questions: [
      {
        q: "What is encapsulation in OOP?",
        options: ["Inheriting from a parent class","Bundling data and methods that operate on it into one unit","Overriding a method","Creating multiple objects"],
        answer: 1
      },
      {
        q: "Which OOP concept allows a class to acquire properties of another class?",
        options: ["Polymorphism","Abstraction","Encapsulation","Inheritance"],
        answer: 3
      },
      {
        q: "What is polymorphism?",
        options: ["Hiding implementation details","Using multiple classes at once","Ability of objects to take multiple forms","Storing many values"],
        answer: 2
      },
      {
        q: "Which keyword is used to create a subclass in Java?",
        options: ["implements","extends","inherits","super"],
        answer: 1
      },
      {
        q: "What is an abstract class?",
        options: ["A class with no methods","A class that cannot be instantiated directly","A final class","A static class"],
        answer: 1
      },
      {
        q: "What is a constructor?",
        options: ["A method called when an object is created","A method that destroys an object","A static variable","A private method"],
        answer: 0
      },
      {
        q: "What is method overloading?",
        options: ["Redefining a parent method","Multiple methods with the same name but different parameters","Making a method private","Calling a super method"],
        answer: 1
      },
      {
        q: "What does the 'this' keyword refer to in a class?",
        options: ["The parent class","The current object instance","A static variable","The global scope"],
        answer: 1
      },
      {
        q: "What is an interface in OOP?",
        options: ["A concrete class","A class with a constructor","A contract that classes must follow, with no implementation","A type of loop"],
        answer: 2
      },
      {
        q: "What is abstraction in OOP?",
        options: ["Hiding complexity and showing only necessary details","Making all variables public","Defining multiple constructors","Using arrays"],
        answer: 0
      }
    ]
  },

  /* ---------- Data Structures ---------- */
  "Data Structures": {
    icon: "🗂️",
    questions: [
      {
        q: "Which data structure follows LIFO (Last In, First Out) order?",
        options: ["Queue","Stack","Tree","Graph"],
        answer: 1
      },
      {
        q: "Which data structure follows FIFO (First In, First Out) order?",
        options: ["Stack","Heap","Queue","Linked List"],
        answer: 2
      },
      {
        q: "What is the time complexity of binary search?",
        options: ["O(n)","O(n²)","O(log n)","O(1)"],
        answer: 2
      },
      {
        q: "In a singly linked list, each node contains:",
        options: ["Only data","Only a pointer","Data and a pointer to next node","Two pointers"],
        answer: 2
      },
      {
        q: "Which traversal visits a binary tree's nodes in Left → Root → Right order?",
        options: ["Pre-order","Post-order","In-order","Level-order"],
        answer: 2
      },
      {
        q: "What is the worst-case time complexity of bubble sort?",
        options: ["O(n log n)","O(n)","O(n²)","O(log n)"],
        answer: 2
      },
      {
        q: "Which data structure is best for implementing a priority queue?",
        options: ["Array","Linked List","Heap","Stack"],
        answer: 2
      },
      {
        q: "What is the maximum number of children a binary tree node can have?",
        options: ["1","3","4","2"],
        answer: 3
      },
      {
        q: "Which algorithm is used to find the shortest path in a weighted graph?",
        options: ["Bubble Sort","Prim's","Dijkstra's","DFS"],
        answer: 2
      },
      {
        q: "What does a hash function do?",
        options: ["Sorts data","Maps a key to an array index","Traverses a tree","Encrypts data"],
        answer: 1
      }
    ]
  },

  /* ---------- DBMS ---------- */
  DBMS: {
    icon: "🗄️",
    questions: [
      {
        q: "What does DBMS stand for?",
        options: ["Data Binary Management System","Database Management System","Data Block Memory System","Digital Base Management Service"],
        answer: 1
      },
      {
        q: "Which SQL command retrieves data from a table?",
        options: ["INSERT","UPDATE","DELETE","SELECT"],
        answer: 3
      },
      {
        q: "What is a primary key?",
        options: ["A key that can be NULL","A key that uniquely identifies each row","A foreign key reference","An auto-generated key"],
        answer: 1
      },
      {
        q: "What does ACID stand for in databases?",
        options: ["Atomicity, Consistency, Isolation, Durability","Association, Commit, Insert, Delete","Array, Column, Index, Data","Access, Control, Integrity, Delivery"],
        answer: 0
      },
      {
        q: "Which SQL clause is used to filter grouped results?",
        options: ["WHERE","ORDER BY","HAVING","GROUP BY"],
        answer: 2
      },
      {
        q: "What is normalisation in DBMS?",
        options: ["Increasing data redundancy","Organising data to reduce redundancy and dependency","Encrypting the database","Backing up data"],
        answer: 1
      },
      {
        q: "Which join returns all rows from both tables including non-matching ones?",
        options: ["INNER JOIN","LEFT JOIN","RIGHT JOIN","FULL OUTER JOIN"],
        answer: 3
      },
      {
        q: "What is a foreign key?",
        options: ["A key from another database","A key that references the primary key of another table","An index key","A composite key"],
        answer: 1
      },
      {
        q: "Which SQL command permanently removes a table from the database?",
        options: ["DELETE TABLE","REMOVE TABLE","TRUNCATE","DROP TABLE"],
        answer: 3
      },
      {
        q: "What is a transaction in DBMS?",
        options: ["A single query","A set of operations performed as one unit","A table join","An index operation"],
        answer: 1
      }
    ]
  },

  /* ---------- Operating Systems ---------- */
  "Operating Systems": {
    icon: "💻",
    questions: [
      {
        q: "What is the main function of an Operating System?",
        options: ["Write programs","Browse the internet","Manage hardware and software resources","Compile code"],
        answer: 2
      },
      {
        q: "What is a process in an OS?",
        options: ["A program stored on disk","A program in execution","A hardware component","A file system"],
        answer: 1
      },
      {
        q: "Which scheduling algorithm selects the process with the shortest burst time?",
        options: ["FCFS","Round Robin","Priority","SJF (Shortest Job First)"],
        answer: 3
      },
      {
        q: "What is deadlock?",
        options: ["A program crash","A situation where processes wait for each other indefinitely","CPU overload","Memory overflow"],
        answer: 1
      },
      {
        q: "What is virtual memory?",
        options: ["Extra RAM installed","Disk space used as RAM extension","Cache memory","ROM memory"],
        answer: 1
      },
      {
        q: "What is a semaphore in OS?",
        options: ["A type of CPU","A synchronisation tool to control access to shared resources","A file permission","A scheduling queue"],
        answer: 1
      },
      {
        q: "Which page replacement algorithm replaces the page not used for the longest time?",
        options: ["FIFO","LRU","LFU","Optimal"],
        answer: 3
      },
      {
        q: "What is thrashing in OS?",
        options: ["Fast CPU switching","Excessive paging that reduces performance","Corrupted file system","Hard disk error"],
        answer: 1
      },
      {
        q: "What is the kernel in an OS?",
        options: ["User interface layer","Core of OS managing CPU and memory","Antivirus software","Disk manager"],
        answer: 1
      },
      {
        q: "Which OS scheduling technique assigns equal time slices to each process?",
        options: ["SJF","FCFS","Priority","Round Robin"],
        answer: 3
      }
    ]
  },

  /* ---------- Computer Networks ---------- */
  "Computer Networks": {
    icon: "🔗",
    questions: [
      {
        q: "What does IP stand for?",
        options: ["Internet Protocol","Internal Processor","Integrated Port","Input Protocol"],
        answer: 0
      },
      {
        q: "Which layer of the OSI model handles routing?",
        options: ["Physical","Data Link","Network","Transport"],
        answer: 2
      },
      {
        q: "What is the full form of DNS?",
        options: ["Data Network System","Domain Name System","Digital Node Service","Dynamic Network Switch"],
        answer: 1
      },
      {
        q: "Which protocol is used to send email?",
        options: ["FTP","HTTP","SMTP","POP3"],
        answer: 2
      },
      {
        q: "How many layers are in the OSI model?",
        options: ["4","5","6","7"],
        answer: 3
      },
      {
        q: "What is the purpose of a subnet mask?",
        options: ["Encrypt data","Identify network and host portions of an IP address","Speed up connections","Assign MAC addresses"],
        answer: 1
      },
      {
        q: "Which protocol provides reliable, connection-oriented communication?",
        options: ["UDP","ICMP","TCP","ARP"],
        answer: 2
      },
      {
        q: "What is the default port number for HTTP?",
        options: ["21","443","25","80"],
        answer: 3
      },
      {
        q: "Which device connects multiple networks and routes data between them?",
        options: ["Hub","Switch","Bridge","Router"],
        answer: 3
      },
      {
        q: "What does MAC address stand for?",
        options: ["Machine Access Code","Media Access Control","Multiple Access Channel","Memory Allocation Controller"],
        answer: 1
      }
    ]
  },

  /* ---------- Web Technology ---------- */
  "Web Technology": {
    icon: "🕸️",
    questions: [
      {
        q: "What does HTTP stand for?",
        options: ["HyperText Transfer Protocol","HyperText Text Protocol","HighText Transfer Process","HyperTool Transfer Protocol"],
        answer: 0
      },
      {
        q: "Which language is primarily used for styling web pages?",
        options: ["Java","Python","CSS","SQL"],
        answer: 2
      },
      {
        q: "What is the purpose of AJAX in web development?",
        options: ["Style web pages","Asynchronous data exchange with server without page reload","Manage databases","Create animations"],
        answer: 1
      },
      {
        q: "What does REST stand for in web services?",
        options: ["Random Endpoint State Transfer","Representational State Transfer","Remote Execution Service Transfer","Resource Entity State Technology"],
        answer: 1
      },
      {
        q: "Which HTTP method is used to submit form data to a server?",
        options: ["GET","DELETE","PUT","POST"],
        answer: 3
      },
      {
        q: "What is a cookie in web technology?",
        options: ["A type of malware","Small data stored on client's browser by a website","A server-side script","An HTTP header"],
        answer: 1
      },
      {
        q: "Which technology enables real-time two-way communication between client and server?",
        options: ["FTP","WebSockets","SMTP","SFTP"],
        answer: 1
      },
      {
        q: "What does URL stand for?",
        options: ["Uniform Resource Locator","Universal Remote Link","Unique Reference Label","Unified Resource Library"],
        answer: 0
      },
      {
        q: "Which of these is a JavaScript runtime environment used server-side?",
        options: ["Apache","Nginx","Node.js","PHP"],
        answer: 2
      },
      {
        q: "What is responsive web design?",
        options: ["Design using JavaScript only","Designs that adapt to different screen sizes and devices","Extremely fast-loading pages","Designs with animations"],
        answer: 1
      }
    ]
  },

  /* ---------- General Knowledge ---------- */
  "General Knowledge": {
    icon: "🌍",
    questions: [
      {
        q: "Who is known as the father of computers?",
        options: ["Alan Turing","Steve Jobs","Charles Babbage","Bill Gates"],
        answer: 2
      },
      {
        q: "What does CPU stand for?",
        options: ["Central Processing Unit","Computer Power Unit","Core Processing Utility","Central Program Unit"],
        answer: 0
      },
      {
        q: "Which planet is known as the Red Planet?",
        options: ["Venus","Jupiter","Saturn","Mars"],
        answer: 3
      },
      {
        q: "What is the chemical symbol for gold?",
        options: ["Gd","Go","Gl","Au"],
        answer: 3
      },
      {
        q: "Who wrote the play Romeo and Juliet?",
        options: ["Charles Dickens","Leo Tolstoy","William Shakespeare","Mark Twain"],
        answer: 2
      },
      {
        q: "What is the capital of France?",
        options: ["Rome","London","Berlin","Paris"],
        answer: 3
      },
      {
        q: "How many bytes are in one kilobyte?",
        options: ["100","512","1000","1024"],
        answer: 3
      },
      {
        q: "Which is the longest river in the world?",
        options: ["Amazon","Mississippi","Nile","Yangtze"],
        answer: 2
      },
      {
        q: "What does AI stand for?",
        options: ["Automated Input","Artificial Intelligence","Advanced Interface","Automatic Indexing"],
        answer: 1
      },
      {
        q: "In which year was the World Wide Web invented by Tim Berners-Lee?",
        options: ["1985","1999","1989","1993"],
        answer: 2
      }
    ]
  }
};

/* ----------------------------------------------------------------
   2. APP STATE
   ---------------------------------------------------------------- */
const state = {
  userName     : "",          // Player's name
  subject      : "",          // Currently selected subject
  questions    : [],          // Array of question objects for the round
  currentIndex : 0,           // Current question index
  score        : 0,           // Correct answers count
  selectedOpt  : null,        // Index of selected option (null = none yet)
  answered     : false,       // Has the current question been answered?
  timerID      : null,        // setInterval reference
  timeLeft     : 15,          // Seconds remaining
  timerDuration: 15           // Timer duration in seconds
};

/* ----------------------------------------------------------------
   3. ELEMENT REFERENCES
   ---------------------------------------------------------------- */
const $ = id => document.getElementById(id);

const pages = {
  welcome  : $("page-welcome"),
  subjects : $("page-subjects"),
  quiz     : $("page-quiz"),
  result   : $("page-result")
};

/* ----------------------------------------------------------------
   4. PAGE NAVIGATION
   ---------------------------------------------------------------- */
/**
 * showPage — hides all pages and activates the requested one.
 * @param {string} name  key of pages object
 */
function showPage(name) {
  Object.values(pages).forEach(p => p.classList.remove("active"));
  pages[name].classList.add("active");
  // Restart animation
  pages[name].style.animation = "none";
  void pages[name].offsetWidth;
  pages[name].style.animation = "";
}

/* ----------------------------------------------------------------
   5. WELCOME PAGE
   ---------------------------------------------------------------- */
$("btn-start").addEventListener("click", () => {
  const nameInput = $("user-name");
  const errSpan   = $("name-err");
  const name      = nameInput.value.trim();

  if (!name) {
    nameInput.classList.add("error");
    errSpan.classList.add("show");
    nameInput.focus();
    return;
  }

  nameInput.classList.remove("error");
  errSpan.classList.remove("show");

  state.userName = name;
  renderSubjects();
  showPage("subjects");
});

/* Remove error state on input */
$("user-name").addEventListener("input", () => {
  $("user-name").classList.remove("error");
  $("name-err").classList.remove("show");
});

/* Allow Enter key on welcome page */
$("user-name").addEventListener("keydown", e => {
  if (e.key === "Enter") $("btn-start").click();
});

/* ----------------------------------------------------------------
   6. SUBJECT SELECTION PAGE
   ---------------------------------------------------------------- */
/**
 * renderSubjects — builds subject cards and injects into grid.
 */
function renderSubjects() {
  $("greeting-name").textContent = `Hello, ${state.userName}! 👋`;

  const grid = $("subjects-grid");
  grid.innerHTML = "";

  Object.entries(QUIZ_DATA).forEach(([name, data]) => {
    const card = document.createElement("div");
    card.className = "subject-card";
    card.innerHTML = `
      <span class="subject-icon">${data.icon}</span>
      <span class="subject-label">${name}</span>
      <span class="subject-count">${data.questions.length} Questions</span>
    `;
    card.addEventListener("click", () => startQuiz(name));
    grid.appendChild(card);
  });
}

/* ----------------------------------------------------------------
   7. QUIZ LOGIC
   ---------------------------------------------------------------- */
/**
 * startQuiz — initialises state and shows the first question.
 * @param {string} subject  Name of chosen subject
 */
function startQuiz(subject) {
  state.subject      = subject;
  state.questions    = shuffle([...QUIZ_DATA[subject].questions]);  // shuffle each round
  state.currentIndex = 0;
  state.score        = 0;

  // Update static quiz UI labels
  $("quiz-subject-tag").textContent = subject;
  $("quiz-user-tag").textContent    = state.userName;

  showPage("quiz");
  loadQuestion();
}

/**
 * loadQuestion — renders the current question and starts the timer.
 */
function loadQuestion() {
  const { questions, currentIndex } = state;
  const q = questions[currentIndex];

  // Reset state
  state.selectedOpt = null;
  state.answered    = false;

  // Question card content
  $("q-number").textContent = `Q${currentIndex + 1}`;
  $("q-text").textContent   = q.q;

  // Progress bar & label
  const pct = ((currentIndex) / questions.length) * 100;
  $("progress-fill").style.width   = pct + "%";
  $("progress-label").textContent  = `Question ${currentIndex + 1} of ${questions.length}`;

  // Next button
  const btnNext = $("btn-next");
  btnNext.disabled    = true;
  btnNext.textContent = currentIndex === questions.length - 1 ? "Show Results ✓" : "Next Question →";

  // Render options
  const optGrid = $("options-grid");
  optGrid.innerHTML = "";
  const letters = ["A","B","C","D"];

  q.options.forEach((opt, i) => {
    const btn = document.createElement("button");
    btn.className = "option-btn";
    btn.innerHTML = `<span class="opt-letter">${letters[i]}</span>${opt}`;
    btn.addEventListener("click", () => selectOption(i));
    optGrid.appendChild(btn);
  });

  // Start timer
  startTimer();
}

/**
 * selectOption — handles option selection and reveals correct/wrong.
 * @param {number} index  Clicked option index
 */
function selectOption(index) {
  if (state.answered) return;   // Already answered — ignore clicks
  state.answered    = true;
  state.selectedOpt = index;

  clearInterval(state.timerID);

  const q       = state.questions[state.currentIndex];
  const correct = q.answer;
  const options = $("options-grid").querySelectorAll(".option-btn");

  // Disable all options
  options.forEach(btn => (btn.disabled = true));

  // Highlight selected option
  if (index === correct) {
    options[index].classList.add("correct");
    state.score++;
  } else {
    options[index].classList.add("wrong");
    options[correct].classList.add("correct");   // show correct answer
  }

  $("btn-next").disabled = false;
}

/* ---- Next Question Button ---- */
$("btn-next").addEventListener("click", () => {
  // If not answered yet, auto-mark as wrong and show answer
  if (!state.answered) {
    clearInterval(state.timerID);
    const q       = state.questions[state.currentIndex];
    const options = $("options-grid").querySelectorAll(".option-btn");
    options.forEach(btn => (btn.disabled = true));
    options[q.answer].classList.add("correct");
    state.answered = true;
  }

  state.currentIndex++;

  if (state.currentIndex < state.questions.length) {
    loadQuestion();
  } else {
    showResult();
  }
});

/* ----------------------------------------------------------------
   8. TIMER
   ---------------------------------------------------------------- */
/**
 * startTimer — counts down and auto-advances if time runs out.
 */
function startTimer() {
  state.timeLeft = state.timerDuration;
  updateTimerUI(state.timeLeft);

  state.timerID = setInterval(() => {
    state.timeLeft--;
    updateTimerUI(state.timeLeft);

    if (state.timeLeft <= 0) {
      clearInterval(state.timerID);
      if (!state.answered) {
        // Time's up: reveal correct answer
        const q       = state.questions[state.currentIndex];
        const options = $("options-grid").querySelectorAll(".option-btn");
        options.forEach(btn => (btn.disabled = true));
        options[q.answer].classList.add("correct");
        state.answered = true;
        $("btn-next").disabled = false;
      }
    }
  }, 1000);
}

/**
 * updateTimerUI — updates the ring progress and text.
 * @param {number} t  Seconds remaining
 */
function updateTimerUI(t) {
  $("timer-num").textContent = t;

  // Circumference of r=22 circle = 2π×22 ≈ 138.2
  const circumference = 2 * Math.PI * 22;
  const offset        = circumference * (1 - t / state.timerDuration);
  $("ring-fg").style.strokeDashoffset = offset;

  // Change colour when under 5 seconds
  $("ring-fg").style.stroke = t <= 5 ? "#ef4444" : "white";
  $("timer-num").style.color = t <= 5 ? "#ef4444" : "white";
}

/* ----------------------------------------------------------------
   9. RESULT PAGE
   ---------------------------------------------------------------- */
/**
 * showResult — calculates score, updates UI and shows result page.
 */
function showResult() {
  clearInterval(state.timerID);

  const total   = state.questions.length;
  const score   = state.score;
  const pct     = Math.round((score / total) * 100);

  // Update result card labels
  $("result-user").textContent    = `Well done, ${state.userName}!`;
  $("result-subject").textContent = `Subject: ${state.subject}`;
  $("score-pct").textContent      = `${pct}%`;
  $("score-frac").textContent     = `${score}/${total}`;

  // Animated score ring
  // Circumference of r=50 circle = 2π×50 ≈ 314
  const ringCircumference = 314;
  const ringOffset = ringCircumference * (1 - pct / 100);

  // Insert SVG gradient
  const svgEl = $("score-ring-fg").closest("svg");
  if (!svgEl.querySelector("#scoreGrad")) {
    const defs = document.createElementNS("http://www.w3.org/2000/svg","defs");
    defs.innerHTML = `
      <linearGradient id="scoreGrad" x1="0%" y1="0%" x2="100%" y2="100%">
        <stop offset="0%" stop-color="#60a5fa"/>
        <stop offset="100%" stop-color="#2563eb"/>
      </linearGradient>`;
    svgEl.prepend(defs);
  }

  // Trigger animation after page is shown
  showPage("result");
  setTimeout(() => {
    $("score-ring-fg").style.strokeDashoffset = ringOffset;
  }, 100);

  // Performance message
  const { emoji, msg } = getPerformance(pct);
  $("result-trophy").textContent = emoji;
  $("perf-emoji").textContent    = emoji;
  $("perf-msg").textContent      = msg;
}

/**
 * getPerformance — returns emoji and message based on percentage.
 * @param {number} pct  Score percentage 0–100
 */
function getPerformance(pct) {
  if (pct === 100) return { emoji: "🏆", msg: "Perfect Score! Outstanding!" };
  if (pct >= 80)   return { emoji: "🌟", msg: "Excellent! Keep it up!" };
  if (pct >= 60)   return { emoji: "👍", msg: "Good Job! Well done!" };
  if (pct >= 40)   return { emoji: "📚", msg: "Fair attempt. Keep studying!" };
  return             { emoji: "💪", msg: "Don't give up! Try again!" };
}

/* ---- Result action buttons ---- */
$("btn-retry").addEventListener("click", () => {
  startQuiz(state.subject);   // Same subject, reshuffled
});

$("btn-change").addEventListener("click", () => {
  renderSubjects();
  showPage("subjects");
});

/* ----------------------------------------------------------------
   10. UTILITY FUNCTIONS
   ---------------------------------------------------------------- */
/**
 * shuffle — Fisher-Yates shuffle for an array.
 * @param {Array} arr
 * @returns {Array}  New shuffled array
 */
function shuffle(arr) {
  for (let i = arr.length - 1; i > 0; i--) {
    const j = Math.floor(Math.random() * (i + 1));
    [arr[i], arr[j]] = [arr[j], arr[i]];
  }
  return arr;
}
