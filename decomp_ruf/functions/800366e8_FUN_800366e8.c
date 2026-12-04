// ===== 800366e8 FUN_800366e8 =====

void FUN_800366e8(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  if (DAT_80571270 == 0) {
    if (DAT_80570fc4 == 0) {
      if (DAT_80570fc8 != 0) {
        FUN_80035ba0(1);
        iVar1 = FUN_8003c97c();
        if ((iVar1 == 0) && (uVar2 = FUN_80059e8c(), uVar2 == 0)) {
          FUN_8004f3bc(0,0);
          FUN_80043b34();
        }
        DAT_80570fc8 = 0;
      }
    }
    else {
      local_8 = DAT_80571f08;
      local_7 = DAT_80571f09;
      local_6 = DAT_80571f0a;
      local_5 = DAT_80571f0b;
      FUN_80051e9c((double)FLOAT_80571ee0,&local_8);
      FUN_80044e78(0,0,0,0,0xffffff);
      FUN_80035ba0(0);
      FUN_8004f3bc(1,0);
      FUN_80043ab4();
      if (DAT_80570fc4 == 3) {
        pcVar3 = (char *)FUN_80035dfc(8);
        FUN_80036518(pcVar3);
      }
      else if (DAT_80570fc4 < 3) {
        if (DAT_80570fc4 == 1) {
          pcVar3 = (char *)FUN_80035dfc(10);
          FUN_80036518(pcVar3);
        }
        else if (0 < DAT_80570fc4) {
          pcVar3 = (char *)FUN_80035dfc(9);
          FUN_80036518(pcVar3);
        }
      }
      else if (DAT_80570fc4 < 5) {
        pcVar3 = (char *)FUN_80035dfc(7);
        FUN_80036518(pcVar3);
      }
    }
  }
  return;
}
