function checkResult() {

    let roll = document.getElementById("roll")
        .value.trim().toUpperCase();

    let student = students.find(
        s => s.roll === roll
    );

    let result = document.getElementById("result");
    let error = document.getElementById("error");

    if (!student) {

        error.innerText = "Invalid Roll Number";
        result.style.display = "none";

        return;
    }

    error.innerText = "";
    result.style.display = "block";

    document.getElementById("name")
        .innerText = student.name;

    document.getElementById("rollno")
        .innerText = student.roll;

    document.getElementById("total")
        .innerText = student.total + " / 500";

    document.getElementById("percentage")
        .innerText = student.percentage.toFixed(2) + "%";

    document.getElementById("first")
        .innerText = student.firstSGPA.toFixed(2);

    document.getElementById("sgpa")
        .innerText = student.sgpa.toFixed(2);

    document.getElementById("cgpa")
        .innerText = student.cgpa.toFixed(2);

    let finalResult = document.getElementById("final-result");

    finalResult.innerText = student.result;

    if (student.result === "FAIL") {
        finalResult.style.color = "red";
    } else {
        finalResult.style.color = "green";
    }

    let table = document.getElementById("table-body");

    table.innerHTML = "";

    let failedSubjects = [];

    student.subjects.forEach(function(sub) {

        let color = sub.grade === "F" ? "red" : "black";

        table.innerHTML += `
            <tr style="color:${color}">
                <td>${sub.code}</td>
                <td>100</td>
                <td>${sub.marks}</td>
                <td>${sub.grade}</td>
                <td>${sub.gp}</td>
            </tr>
        `;

        if (sub.grade === "F") {
            failedSubjects.push(sub.code);
        }
    });

    let box = document.getElementById("backlog-box");

    if (failedSubjects.length > 0) {

        box.style.display = "block";

        document.getElementById("backlog")
            .innerText = failedSubjects.join(", ");

    } else {

        box.style.display = "none";
    }
}