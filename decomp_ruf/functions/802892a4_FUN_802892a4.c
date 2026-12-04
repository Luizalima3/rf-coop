// ===== 802892a4 FUN_802892a4 =====

void FUN_802892a4(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  FUN_80289ba4();
  FUN_80289ba4();
  puVar1 = (undefined *)FUN_80287bc4();
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_8050fdc0;
    iVar2 = FUN_802592d8(-0x7faf0200,param_1,6);
    if (iVar2 != 0) {
      FUN_80289ba4();
      FUN_80289ba4();
      return;
    }
  }
  if (param_2 != 1) {
    if (param_2 < 1) {
      if (-1 < param_2) {
        puVar1[0x59] = 8;
      }
    }
    else if (param_2 < 3) {
      puVar1[0x59] = 9;
    }
  }
  FUN_80289ba4();
  return;
}
