(
    SELECT u.name AS results
    FROM Users u
    JOIN MovieRating mr
    ON u.user_id=mr.user_id
    GROUP BY u.user_id, u.name
    ORDER BY count(*) DESC, u.name ASC
    LIMIT 1
)

union all

(
    SELECT m.title AS results
    FROM Movies m
    JOIN MovieRating mr
    ON m.movie_id=mr.movie_id
    WHERE mr.created_at between '2020-02-01' and '2020-02-29'
    GROUP BY m.movie_id, m.title
    ORDER BY avg(mr.rating) DESC, m.title ASC
    LIMIT 1
);