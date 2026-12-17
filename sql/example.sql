--creating a table
CREATE Table student (roll INT, name VARCHAR(20));

-- Insert value to a table
INSERT INTO
    student (roll, name)
VALUES (1, "Pragyan Sapkota"),
    (2, "Pragyan Upadhyaya"),
    (3, "Hi Hello"),
    (4, "Apple Ball")

SELECT * FROM pragyan.student;
--select all from table whose roll number is 3