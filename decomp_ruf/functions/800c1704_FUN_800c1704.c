// ===== 800c1704 FUN_800c1704 =====

undefined4 FUN_800c1704(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  uVar2 = 0x1b;
  fVar1 = *(float *)(param_1 + 0x98c) - FLOAT_80572eb4;
  bVar3 = FLOAT_80572eac < fVar1;
  *(float *)(param_1 + 0x98c) = fVar1;
  if (bVar3) {
    local_18 = *(float *)(param_1 + 0x90);
    local_14 = *(undefined4 *)(param_1 + 0x94);
    local_10 = *(undefined4 *)(param_1 + 0x98);
    FUN_80234380(&local_18,(float *)(param_1 + 0x974),&local_18);
    *(float *)(param_1 + 0x90) = local_18;
    *(undefined4 *)(param_1 + 0x94) = local_14;
    *(undefined4 *)(param_1 + 0x98) = local_10;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    uVar2 = 0;
  }
  return uVar2;
}
