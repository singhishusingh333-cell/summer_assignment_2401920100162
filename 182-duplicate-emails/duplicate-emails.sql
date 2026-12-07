-- Write your PostgreSQL query statement below
select email AS "Email"
from Person
GROUP BY email
HAVING count(email)>1;

