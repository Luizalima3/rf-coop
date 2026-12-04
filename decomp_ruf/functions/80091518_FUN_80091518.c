// ===== 80091518 FUN_80091518 =====

void FUN_80091518(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined *puVar2;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if ((iVar1 == 2) && (((DAT_805706e8 < 0x1b || (0x1e < DAT_805706e8)) && (DAT_805706e8 != 0x39))))
  {
    local_28 = DAT_803d27a0;
    local_24 = DAT_803d27a4;
    local_20 = DAT_803d27a8;
    local_38 = DAT_803d27a0 * FLOAT_80572988;
    local_34 = DAT_803d27a4 * FLOAT_80572988;
    local_1c = DAT_803d27ac;
    local_30 = DAT_803d27a8 * FLOAT_80572988;
    local_2c = DAT_803d27ac;
    FUN_8004a4fc(&local_38);
  }
  iVar1 = 0;
  do {
    if (*(int **)(param_1 + 0xbf8) != (int *)0x0) {
      FUN_80090298(*(int **)(param_1 + 0xbf8),param_2,param_3);
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x14);
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if (((iVar1 == 2) && ((DAT_805706e8 < 0x1b || (0x1e < DAT_805706e8)))) && (DAT_805706e8 != 0x39))
  {
    FUN_8004a4fc(&local_28);
  }
  return;
}
