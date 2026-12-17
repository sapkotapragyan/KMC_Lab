--creating a database
CREATE Table student (roll INT, name VARCHAR(20));

INSERT INTO
    student (roll, name)
VALUES (1, "Pragyan Sapkota"),
    (2, "Pragyan Upadhyaya"),
    (3, "Hi Hello");

SELECT * FROM pragyan.student WHERE roll = 3;