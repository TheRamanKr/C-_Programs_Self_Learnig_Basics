const employees = [
    { name: "Alice", department: "HR" },
    { name: "Bob", department: "Engineering" },
    { name: "Charlie", department: "HR" },
    { name: "David", department: "Marketing" },
    { name: "Eva", department: "Engineering" },
    { name: "Frank", department: "Engineering" }
  ];


  const departmentCount = {};


for (let i = 0; i < employees.length; i++) {
    let department = employees[i].department;
    if (!departmentCount[department]) { 
      departmentCount[department] = 0; 
    }
    
    departmentCount[department]++; 
  }
  
  console.log(departmentCount);

// employees.forEach(function (employee) {
//   if (!departmentCount[employee.department]) {
//     departmentCount[employee.department] = 0;
//   }
//   departmentCount[employee.department]++;
// });

// console.log(departmentCount);
// Expected Output: { HR: 2, Engineering: 3, Marketing: 1 }