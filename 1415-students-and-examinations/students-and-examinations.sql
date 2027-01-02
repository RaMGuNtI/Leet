select new_table.student_id, new_table.student_name, new_table.subject_name, count(e.student_id) as attended_exams
from examinations as e right join 
(select s.student_id, s.student_name, sub.subject_name
from students as s cross join subjects as sub) as new_table
on e.student_id = new_table.student_id and e.subject_name = new_table.subject_name
group by new_table.student_id, new_table.subject_name
order by student_id, subject_name

