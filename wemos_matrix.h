#pragma once
#include "esphome.h"
#include <WEMOS_Matrix_LED.h>

class WemosMatrix {
 public:
  MLED *mled;
  int current_intensity = 0; // Default brightness at startup 0-7
  
  WemosMatrix() {
    mled = new MLED(current_intensity); 
  }

  void setup() {
    mled->clear();
    mled->display();
  }

  // --- BRIGHTNESS CHANGE FUNCTION ---
  void set_intensity(int level) {
    // Guard against values outside 0-7 range
    if (level < 0) level = 0;
    if (level > 7) level = 7;
    
    current_intensity = level;
    
    // Update Wemos library's public variable
    mled->intensity = current_intensity;
    
    // Calling display() sends the current buffer with the new brightness
    mled->display();
  }
 
  void clear_matrix() {
    mled->clear();
    mled->display();
  }

// =======================================================================================
// user symbols to be displayed 

  void draw_smiley() {
    mled->clear();
    
    // Eyes
    mled->dot(2, 2, 1);
    mled->dot(5, 2, 1);
    
    // Smile
    mled->dot(1, 4, 1);
    mled->dot(2, 5, 1);
    mled->dot(3, 5, 1);
    mled->dot(4, 5, 1);
    mled->dot(5, 5, 1);
    mled->dot(6, 4, 1);
    mled->display();
  }
 
  void serduszko() {
    mled->clear();
    mled->dot(2, 0, 1);
    mled->dot(5, 0, 1);
    mled->dot(1, 1, 1);
    mled->dot(2, 1, 1);
    mled->dot(3, 1, 1);
    mled->dot(4, 1, 1);
    mled->dot(5, 1, 1);
    mled->dot(6, 1, 1);
    mled->dot(1, 2, 1);
    mled->dot(2, 2, 1);
    mled->dot(3, 2, 1);
    mled->dot(4, 2, 1);
    mled->dot(5, 2, 1);
    mled->dot(6, 2, 1);
    mled->dot(2, 3, 1);
    mled->dot(3, 3, 1);
    mled->dot(4, 3, 1);
    mled->dot(5, 3, 1);
    mled->dot(3, 4, 1);
    mled->dot(4, 4, 1);
    mled->display();
  }

// ======================================================================================

};

WemosMatrix* matrix_display = new WemosMatrix();