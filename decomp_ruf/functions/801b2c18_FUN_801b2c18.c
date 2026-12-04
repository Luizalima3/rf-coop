// ===== 801b2c18 FUN_801b2c18 =====

void FUN_801b2c18(int param_1)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x72c) != 0) {
    iVar1 = FUN_801b0c80();
    if (*(int *)(iVar1 + 0xbc) != 0) {
      iVar1 = FUN_80031cf8(*(int *)(*(int *)(iVar1 + 0xbc) + 0x70),0xd);
      iVar1 = *(int *)(iVar1 + 0x50);
      local_1c = *(float *)(iVar1 + 0xc);
      local_18 = *(undefined4 *)(iVar1 + 0x1c);
      local_14 = *(undefined4 *)(iVar1 + 0x2c);
      FUN_80234380(&local_1c,(float *)(param_1 + 0x730),&local_1c);
      local_40 = local_1c;
      local_3c = local_18;
      local_38 = local_14;
      FUN_8015811c(*(int **)(param_1 + 0x72c),&local_40);
    }
  }
  if (*(int *)(param_1 + 0x728) != 0) {
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_28 = *pfVar2;
    local_20 = pfVar2[2];
    local_24 = pfVar2[1];
    dVar3 = (double)FUN_80089fc8((double)local_28,(double)local_20,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_48 = (float)dVar3;
    local_4c = local_28;
    local_44 = local_20;
    local_24 = local_48;
    FUN_8015811c(*(int **)(param_1 + 0x728),&local_4c);
    FUN_801b0c80();
    local_34 = FLOAT_80575b90;
    local_54 = (float)DAT_804863d8[5] - FLOAT_80575bb0;
    local_2c = FLOAT_80575b90;
    if (local_54 <= FLOAT_80575bb0) {
      if (local_54 <= FLOAT_80575bb8) {
        local_54 = FLOAT_80575bb4 + local_54;
      }
    }
    else {
      local_54 = local_54 - FLOAT_80575bb4;
    }
    local_58 = FLOAT_80575b90;
    local_50 = FLOAT_80575b90;
    local_30 = local_54;
    FUN_801582b4(*(int **)(param_1 + 0x728),&local_58);
  }
  return;
}
