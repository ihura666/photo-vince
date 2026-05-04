extern "C" {
  int rewardUser(int actions, int isPremium) {
    int base = isPremium ? 10 : 5;
    return base * actions;
  }
}
