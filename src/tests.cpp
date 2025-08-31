#include <gtest/gtest.h>
#include "database.hpp"
#include "student.hpp"

TEST(CheckStructure, CanAddStudentToDb){
    Student adam{
        "Adam",
        "Kowalski",
        "ul. Poniatowskiego 4 Krakow",
        123456, //ID
        "11223344567", //Pesel
        Gender::Male
    };
    Database db;
    EXPECT_TRUE(db.add(adam));
    EXPECT_FALSE(db.add(adam));

}

TEST(DisplayDb, DisplayEmpty) {
  Database db;
  auto content = db.show();
  auto expect = "";

  EXPECT_EQ(content, expect);
  db.display();
}

// TEST(DisplayDb, DisplayNonEmpty) {
//   Database db;
  
  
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