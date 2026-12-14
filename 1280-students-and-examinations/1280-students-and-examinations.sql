SELECT w1.student_id,
       w1.student_name,
       w2.subject_name,
       COUNT(w3.student_id) AS attended_exams
FROM Students AS w1
CROSS JOIN Subjects AS w2
LEFT JOIN Examinations AS w3
ON w1.student_id = w3.student_id
AND w2.subject_name = w3.subject_name
GROUP BY w1.student_id, w1.student_name, w2.subject_name
ORDER BY w1.student_id, w2.subject_name ASC;
