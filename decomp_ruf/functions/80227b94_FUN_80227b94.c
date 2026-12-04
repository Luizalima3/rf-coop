// ===== 80227b94 FUN_80227b94 =====

void FUN_80227b94(void)

{
  uint uVar1;
  
  uVar1 = FUN_80225078();
  if ((uVar1 & 0x8000) == 0) {
    FUN_80227834();
    FUN_80225264();
  }
  uVar1 = FUN_80225078();
  if ((uVar1 & 0x4000) == 0) {
    FUN_802276f8();
    FUN_80225264();
  }
  uVar1 = FUN_80225088();
  if ((uVar1 & 0x80000000) == 0) {
    FUN_80225068();
    sync(0);
    FUN_80225070();
    sync(0);
    sync(0);
    FUN_80225088();
    FUN_80225090();
    sync(0);
    sync(0);
    FUN_80225088();
    FUN_80225090();
    sync(0);
    FUN_80225088();
    FUN_80225090();
    do {
      uVar1 = FUN_80225088();
    } while ((uVar1 & 1) != 0);
    FUN_80225088();
    FUN_80225090();
    while( true ) {
      uVar1 = FUN_80225088();
      if ((uVar1 & 1) == 0) break;
      FUN_80225264();
    }
    FUN_80225070();
    FUN_80225088();
    FUN_80225090();
    FUN_80225264();
  }
  FUN_80228710(1,-0x7fdd85b4);
  FUN_80225264();
  return;
}
