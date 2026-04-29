const express = require("express");
const mongoose = require("mongoose");
const cors = require("cors");
const path = require("path");
const Task = require("./models/task");

const app = express();

app.use(express.json());
app.use(cors());

/* SERVE PUBLIC FILES */
app.use(express.static(path.join(__dirname,"public")));

mongoose.connect("mongodb://127.0.0.1:27017/todoDB")
.then(()=>console.log("MongoDB Connected"))
.catch(err=>console.log(err));

/* GET TASKS */
app.get("/tasks", async (req,res)=>{
    const tasks = await Task.find();
    res.json(tasks);
});

/* ADD TASK */
app.post("/tasks", async (req,res)=>{
    const task = new Task(req.body);
    await task.save();
    res.json(task);
});

/* DELETE TASK */
app.delete("/tasks/:id", async (req,res)=>{
    await Task.findByIdAndDelete(req.params.id);
    res.json({message:"Task deleted"});
});

/* START SERVER */
app.listen(3000,()=>{
    console.log("Server running at http://localhost:3000");
});