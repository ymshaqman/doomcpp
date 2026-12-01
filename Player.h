class Player {

public:
    Player();

    void takeDamage(int damage);
    int getHealth() const;

private:
    int health;

};