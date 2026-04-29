const API = "http://localhost:3000/tasks";

const form = document.getElementById("taskForm");
const taskList = document.getElementById("taskList");

async function loadTasks(){

const res = await fetch(API);
const tasks = await res.json();

taskList.innerHTML="";

tasks.forEach(task=>{

const div=document.createElement("div");
div.className="task";

div.innerHTML=`
<h3>${task.title}</h3>
<p>${task.description}</p>
<p>Priority: ${task.priority}</p>
<p>Category: ${task.category}</p>

<button onclick="deleteTask('${task._id}')">Delete</button>
`;

taskList.appendChild(div);

});

}

form.addEventListener("submit",async(e)=>{

e.preventDefault();

const task={

title:document.getElementById("title").value,
description:document.getElementById("description").value,
priority:document.getElementById("priority").value,
category:document.getElementById("category").value

};

await fetch(API,{
method:"POST",
headers:{"Content-Type":"application/json"},
body:JSON.stringify(task)
});

form.reset();

loadTasks();

});

async function deleteTask(id){

await fetch(API+"/"+id,{
method:"DELETE"
});

loadTasks();

}

loadTasks();