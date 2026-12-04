// ===== 800add64 FUN_800add64 =====

void FUN_800add64(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  byte local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  float afStack_40 [4];
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined8 local_18;
  
  if (param_2 < 0) {
    *(float *)(param_1 + 0x28) = FLOAT_80572bc0;
  }
  else {
    iVar1 = param_2 * 4;
    local_48 = (&DAT_80336530)[iVar1];
    local_47 = (&DAT_80336531)[iVar1];
    local_46 = (&DAT_80336532)[iVar1];
    local_45 = (&DAT_80336533)[iVar1];
    FUN_800adba0((float *)(param_1 + 0x1c),&local_48);
    uVar3 = FUN_800adf14(param_4,0,0xff);
    *(float *)(param_1 + 0x28) =
         (float)((double)CONCAT44(0x43300000,uVar3 & 0xff) - DOUBLE_80572be8);
  }
  fVar2 = FLOAT_80572bc0;
  if (FLOAT_80572bc0 == *(float *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
    *(float *)(param_1 + 0x18) = fVar2;
  }
  uStack_1c = param_3 ^ 0x80000000;
  local_20 = 0x43300000;
  uVar3 = (uint)((float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80572bd8) /
                (FLOAT_80572bd4 / FLOAT_80571118));
  local_18 = (double)(longlong)(int)uVar3;
  *(uint *)(param_1 + 0x3c) = uVar3;
  if (uVar3 == 0) {
    FUN_800ada04((undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
  }
  else {
    FUN_800adaa0(afStack_40,(float *)(param_1 + 0x1c),(float *)(param_1 + 0xc));
    local_18 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
    FUN_800adb24((double)(float)(local_18 - DOUBLE_80572bd8),&local_30,afStack_40);
    *(float *)(param_1 + 0x2c) = local_30;
    *(undefined4 *)(param_1 + 0x30) = local_2c;
    *(undefined4 *)(param_1 + 0x34) = local_28;
    *(undefined4 *)(param_1 + 0x38) = local_24;
  }
  return;
}
