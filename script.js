function checkResult() {
    const roll = document.getElementById("roll")
        .value.trim().toUpperCase();

    const resultBox = document.getElementById("result");
    const error = document.getElementById("error");

    resultBox.style.display = "none";
    error.innerText = "";

    if (roll === "") {
        error.innerText = "Please enter your roll number.";
        return;
    }

    const student = students.find(function (s) {
        return s.roll.toUpperCase() === roll;
    });

    if (!student) {
        error.innerText = "Roll number not found.";
        return;
    }

    document.getElementById("name").innerText = student.name;
    document.getElementById("rollno").innerText = student.roll;

    const table = document.getElementById("table-body");
    table.innerHTML = "";

    let graceList = [];
    let backlogList = [];

    student.subjects.forEach(function (s) {
        let theory = s.marks;
        let practical = s.practical;
        let grade = s.grade;

        if (s.theoryGrace) {
            theory += "#";
            graceList.push(s.code + " - Theory");
        }

        if (s.practicalGrace) {
            practical += "#";
            graceList.push(s.code + " - Practical");
        }

        if (s.theoryFail) {
            backlogList.push(s.code + " - Theory");
        }

        if (s.practicalFail) {
            backlogList.push(s.code + " - Practical");
        }

        if ((s.theoryGrace || s.practicalGrace) &&
            grade !== "F") {
            grade += "#";
        }

        const row = document.createElement("tr");

        row.innerHTML = `
            <td>${s.code}</td>
            <td>${theory}</td>
            <td>${practical}</td>
            <td>${grade}</td>
            <td>${s.gp}</td>
        `;

        table.appendChild(row);
    });

    document.getElementById("sgpa").innerText =
        Number(student.sgpa).toFixed(2);

    // First semester SGPA is not available in this data.
    document.getElementById("cgpa").innerText = "N/A";

    const finalResult = document.getElementById("final-result");
    finalResult.innerText = student.result;

    finalResult.className =
        student.result === "FAIL" ? "fail" : "pass";

    document.getElementById("grace").innerText =
        graceList.length > 0 ? graceList.join(", ") : "None";

    document.getElementById("backlog").innerText =
        backlogList.length > 0 ? backlogList.join(", ") : "None";

    resultBox.style.display = "block";
}

function resetResult() {
    document.getElementById("roll").value = "";
    document.getElementById("error").innerText = "";
    document.getElementById("result").style.display = "none";
    document.getElementById("table-body").innerHTML = "";
    document.getElementById("grace").innerText = "";
    document.getElementById("backlog").innerText = "";
    document.getElementById("roll").focus();
}