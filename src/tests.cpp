#include <gtest/gtest.h>
#include "database.hpp"
#include "student.hpp"

struct DatabaseTest : ::testing::Test {

  Database db;
};
 

TEST_F(DatabaseTest, DisplayEmpty) {
  auto content = db.show();
  auto expect = "";

  EXPECT_EQ(content, expect);
}

TEST_F(DatabaseTest, DisplayNonEmpty) {
  
  Student adam {
        "Adam",
        "Kowalski",
        "ul. Poniatowskiego 4 Krakow",
        123456, 
        "11223344567", 
        Gender::Male
    };
    db.add(adam);

    auto content = db.show();
    auto expected = "Adam Kowalski; ul. Poniatowskiego 4 Krakow; 123456; 11223344567; Male";

    EXPECT_EQ(content,expected);
}