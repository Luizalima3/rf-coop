// ===== 800f21e4 FUN_800f21e4 =====

/* WARNING: Removing unreachable block (ram,0x800f2294) */
/* WARNING: Removing unreachable block (ram,0x800f21f4) */

void FUN_800f21e4(int param_1,uint param_2)

{
  int iVar1;
  double dVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*(int *)(param_1 + 0x80) < 0) {
    iVar1 = *(int *)(param_1 + 0xb0);
    if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 < 4)) &&
       (FLOAT_80573b50 < *(float *)(param_1 + 0xb4))) {
      dVar2 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = *(float *)(param_1 + 0xb4);
      FUN_8004a4fc(&local_28);
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
      local_1c = (float)dVar2;
      FUN_8004a4fc(&local_28);
    }
  }
  return;
}
