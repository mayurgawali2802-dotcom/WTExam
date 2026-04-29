const http = require("http");
const fs = require("fs");
const path = require("path");

const port = 3000;

const server = http.createServer((req,res)=>{

let filePath = "." + req.url;

if(filePath === "./")
filePath = "./index.html";

const extname = path.extname(filePath);

let contentType = "text/html";

switch(extname){

case ".css":
contentType = "text/css";
break;

case ".js":
contentType = "text/javascript";
break;

case ".png":
contentType = "image/png";
break;

case ".jpg":
contentType = "image/jpg";
break;

}

fs.readFile(filePath,(error,content)=>{

if(error){

res.writeHead(404);
res.write("File Not Found");
res.end();

}
else{

res.writeHead(200,{"Content-Type":contentType});
res.write(content);
res.end();

}

});

});

server.listen(port,()=>{
console.log("Server running at http://localhost:3000");
});