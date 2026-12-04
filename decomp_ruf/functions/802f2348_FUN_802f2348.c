// ===== 802f2348 FUN_802f2348 =====

undefined4 FUN_802f2348(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
    uVar2 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar2 = 0;
    if (uVar3 != 0) {
      bVar1 = false;
      if ((param_2 <= uVar3) && (uVar3 <= param_3)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 1;
      }
    }
    FUN_8022c2d8();
  }
  return uVar2;
}
