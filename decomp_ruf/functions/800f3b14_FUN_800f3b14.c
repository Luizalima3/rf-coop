// ===== 800f3b14 FUN_800f3b14 =====

void FUN_800f3b14(int *param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = param_1[0x24];
  if (iVar1 == 0x20) {
    if (param_2 != 0) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
      FUN_8010a794(-0x7fb46260,0x2723,pfVar2);
    }
  }
  else if (iVar1 < 0x20) {
    if ((iVar1 == 0x10) && (param_2 != 0)) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
      FUN_8010a794(-0x7fb46260,0x2722,pfVar2);
    }
  }
  else if (iVar1 == 0x40) {
    if (param_2 == 0) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
      FUN_8010a794(-0x7fb46260,0x2726,pfVar2);
    }
    else {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
      FUN_8010a794(-0x7fb46260,0x2725,pfVar2);
    }
  }
  if (param_2 == 0) {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_80573b6c;
    *(undefined4 *)(param_1[0x1c] + 0x54) = *(undefined4 *)(*(int *)(param_1[0x1c] + 0x48) + 0x18);
  }
  else {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_80573b68;
  }
  return;
}
