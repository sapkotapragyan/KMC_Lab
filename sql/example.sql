--creating a table
CREATE Table student (roll INT, name VARCHAR(20));

-- Insert value to a table
INSERT INTO
    student (roll, name)
VALUES (1, "Pragyan Sapkota"),
    (2, "Pragyan Upadhyaya"),
    (3, "Hi Hello");

SELECT * FROM pragyan.student WHERE roll = 3;
--select all from table whose roll number is 3

INSERT INTO --insert additional information
    student (roll, name)
VALUES (4, "Pragyan Sapkota"),
    (5, "Pragyan Upadhyaya"),
    (6, "Apple Ball");

SELECT * FROM student;
--select everything from student table