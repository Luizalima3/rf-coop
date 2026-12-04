// ===== 80093948 FUN_80093948 =====

/* WARNING: Removing unreachable block (ram,0x80093a34) */
/* WARNING: Removing unreachable block (ram,0x80093958) */

void FUN_80093948(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  double in_f31;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  if ((*(int *)(param_1 + 0x254) != 3) &&
     (FUN_800f2cbc(param_1,param_2), *(int *)(param_1 + 0x1b8) == 0)) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      in_f31 = (double)DAT_803d27ac;
      local_38 = DAT_803d27a0;
      local_34 = DAT_803d27a4;
      local_30 = DAT_803d27a8;
      local_2c = *(float *)(param_1 + 0xd0);
      FUN_8004a4fc(&local_38);
    }
    if ((*(int *)(param_1 + 0x144) == 0) && (*(int *)(param_1 + 0x264) != 0)) {
      piVar2 = (int *)(param_1 + 0x26c);
      iVar1 = 0;
      do {
        (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 0x2b;
      } while (iVar1 < 0xc);
    }
    if (*(int *)(param_1 + 0xcc) != 0) {
      local_2c = (float)in_f31;
      FUN_8004a4fc(&local_38);
    }
  }
  return;
}
