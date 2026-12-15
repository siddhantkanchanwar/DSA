# Write your MySQL query statement below
select 
case 
when id%2=0 then id-1
when id=(select max(id)from Seat) then id
else id+1
end as id, student
from Seat
order by id asc;

-- SELECT
--     CASE
--         WHEN id % 2 = 0 THEN id - 1
--         WHEN id = (SELECT MAX(id) FROM Seat) THEN id
--         ELSE id + 1
--     END AS id,
--     student
-- FROM Seat
-- ORDER BY id;