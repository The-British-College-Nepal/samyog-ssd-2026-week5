[1mdiff --git a/src/main/java/testing/Triangle.java b/src/main/java/testing/Triangle.java[m
[1mindex a006b19..2ea1b51 100644[m
[1m--- a/src/main/java/testing/Triangle.java[m
[1m+++ b/src/main/java/testing/Triangle.java[m
[36m@@ -2,15 +2,15 @@[m [mpackage testing;[m
 [m
 /**[m
  * A Triangle defined by three integer side lengths.[m
[31m- * [m
[32m+[m[32m *[m
  * NOTE: This class contains subtle algorithmic and arithmetic bugs[m
  * intentionally planted from the original LBU syllabus exercise![m
[31m- * [m
[32m+[m[32m *[m
  * Your mission across the lab steps is to:[m
  * 1. Build an exhaustive JUnit 5 test suite covering Equilateral, Isosceles, Scalene, and copy.[m
  * 2. Write Parameterized tests for perimeter and average calculations that unmask the bugs.[m
  * 3. Fix the bugs in this class until all tests pass with 100% test coverage.[m
[31m- * [m
[32m+[m[32m *[m
  * @author mdixon (adapted for SSD 2026 by Sudan Pudasaini)[m
  */[m
 public class Triangle {[m
[36m@@ -21,18 +21,18 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * An Isosceles triangle is a triangle which has exactly two equal length sides.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @return true if the triangle is isosceles[m
      */[m
     public boolean isIsosceles() {[m
[31m-        return (sideA == sideB && sideA != sideC) [m
[31m-            || (sideB == sideC && sideB != sideA) [m
[31m-            || (sideC == sideA && sideC != sideB);[m
[32m+[m[32m        return (sideA == sideB && sideA != sideC)[m
[32m+[m[32m                || (sideB == sideC && sideB != sideA)[m
[32m+[m[32m                || (sideC == sideA && sideC != sideB);[m
     }[m
 [m
     /**[m
      * An Equilateral triangle is a triangle which has all three equal length sides.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @return true if the triangle is equilateral[m
      */[m
     public boolean isEquilateral() {[m
[36m@@ -41,7 +41,7 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * A scalene triangle is a triangle in which all three sides are of different lengths.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @return true if the triangle is scalene[m
      */[m
     public boolean isScalene() {[m
[36m@@ -50,7 +50,7 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * Sets each side of the triangle to a given value.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @param a length of side A[m
      * @param b length of side B[m
      * @param c length of side C[m
[36m@@ -63,7 +63,7 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * Sets the triangle to be equilateral with all sides set to the given length.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @param length the length of side A, B and C[m
      */[m
     public void setSides(int length) {[m
[36m@@ -72,7 +72,7 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * Sets the triangle with sideA and sideB equal to length, and sideC equal to other.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @param length the length of side A and B[m
      * @param other the length of side C[m
      */[m
[36m@@ -84,7 +84,7 @@[m [mpublic class Triangle {[m
     /**[m
      * Creates and returns a copy of the triangle. Changing the side lengths[m
      * of the copy will not affect the original triangle.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @return a copy of the Triangle[m
      */[m
     public Triangle copy() {[m
[36m@@ -93,9 +93,9 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * Calculates the total perimeter of all the sides.[m
[31m-     * [m
[32m+[m[32m     *[m
      * BUG ALERT: Notice what is added here in the legacy code![m
[31m-     * [m
[32m+[m[32m     *[m
      * @return the total perimeter of all the sides.[m
      */[m
     public int getPerimeter() {[m
[36m@@ -105,9 +105,9 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * Calculates the average length of the sides.[m
[31m-     * [m
[32m+[m[32m     *[m
      * BUG ALERT: Operator precedence error![m
[31m-     * [m
[32m+[m[32m     *[m
      * @return the average length of the sides as an integer.[m
      */[m
     public int getAverageLength() {[m
[36m@@ -143,7 +143,7 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * Creates a triangle with each side set to a given value.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @param a length of side A[m
      * @param b length of side B[m
      * @param c length of side C[m
[36m@@ -156,7 +156,7 @@[m [mpublic class Triangle {[m
 [m
     /**[m
      * Creates an equilateral triangle with all sides set to the given length.[m
[31m-     * [m
[32m+[m[32m     *[m
      * @param length the length of side A, B and C[m
      */[m
     public Triangle(int length) {[m
[36m@@ -169,4 +169,4 @@[m [mpublic class Triangle {[m
     public Triangle() {[m
         sideA = sideB = sideC = 1;[m
     }[m
[31m-}[m
[32m+[m[32m}[m
\ No newline at end of file[m
