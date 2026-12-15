-- 💡 Approach: GROUP BY + HAVING

SELECT 
    p.email as Email
FROM Person p
GROUP BY p.email
    HAVING count(p.email) > 1;