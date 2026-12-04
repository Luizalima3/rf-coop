// ===== 80241530 FUN_80241530 =====

void FUN_80241530(void)

{
  undefined1 local_8;
  byte local_7;
  
  if (DAT_80571768 == 3) {
    local_8 = 10;
    local_7 = (byte)(DAT_8057175c << 1) | 1;
    FUN_8023fda4(0xe0,&local_8,2);
    FUN_8023f958();
  }
  else {
    local_8 = 10;
    local_7 = 0;
    FUN_8023fda4(0xe0,&local_8,2);
    FUN_8023f958();
  }
  return;
}
