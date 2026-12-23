namespace targets {
  // TODO: Insert the code for the alien class here
  class Alien {
    private:
    int health;
    int x_coordinate;
    int y_coordinate;

    public:
    Alien(int x, int y) {
      x_coordinate = x;
      y_coordinate = y;
    }

    int get_health() {
      return health;
    }

    void hit(Alien one) {
      one.health--;
    }

    bool is_alive(Alien one) {
      return one.health > 0;
    }

    void teleport(Alien one, int x, int y) {
      one.x_coordinate = x;
      one.y_coordinate = y;
    }

    bool collision_detection(Alien one) {
      return one.x_coordinate == x_coordinate && one.y_coordinate == y_coordinate;
    }
  };
} // namespace targets
