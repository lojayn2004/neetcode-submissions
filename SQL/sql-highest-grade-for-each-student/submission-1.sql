SELECT
    student_exams.student_id,
    MIN(student_exams.exam_id) AS exam_id,
    MAX(student_exams.top_score) AS score
FROM (
    SELECT
        e.student_id,
        er.exam_id,
        e.max_score AS top_score
    FROM (
        SELECT
            student_id,
            MAX(score) AS max_score
        FROM exam_results
        GROUP BY student_id
    ) AS e
    JOIN exam_results AS er
        ON er.student_id = e.student_id
       AND er.score = e.max_score
) AS student_exams
GROUP BY student_exams.student_id;