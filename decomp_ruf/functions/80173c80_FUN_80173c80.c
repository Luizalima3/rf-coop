// ===== 80173c80 FUN_80173c80 =====

/* WARNING: Removing unreachable block (ram,0x80173d30) */
/* WARNING: Removing unreachable block (ram,0x80173c90) */

void FUN_80173c80(int param_1,uint param_2)

{
  int iVar1;
  double dVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*(int *)(param_1 + 0x80) < 0) {
    iVar1 = *(int *)(param_1 + 0x144);
    if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 < 4)) &&
       (FLOAT_80574e78 < *(float *)(param_1 + 0x148))) {
      dVar2 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = *(float *)(param_1 + 0x148);
      FUN_8004a4fc(&local_28);
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
      local_1c = (float)dVar2;
      FUN_8004a4fc(&local_28);
    }
  }
  return;
}
