#include <gtest/gtest.h>
#include "database.hpp"
#include "student.hpp"

struct DatabaseTest : ::testing::Test {

  Database db;
};
 
TEST_F(DatabaseTest, CanAddStudentToDb){
    Student adam{
        "Adam",
        "Kowalski",
        "ul. Poniatowskiego 4 Krakow",
        123456, //ID
        "11223344567", //Pesel
        Gender::Male
    };
    EXPECT_TRUE(db.add(adam));
    EXPECT_FALSE(db.add(adam));

}

TEST_F(DatabaseTest, DisplayEmpty) {
  auto content = db.show();
  auto expect = "";

  EXPECT_EQ(content, expect);
  db.display();
}

// TEST(DatabaseTest, DisplayNonEmpty) {
  
  
//   Student adam {
//         "Adam",
//         "Kowalski",
//         "ul. Poniatowskiego 4 Krakow",
//         123456, 
//         "11223344567", 
//         Gender::Male
//     };
//   db.display();

// }