// ===== 800f6cd0 FUN_800f6cd0 =====

/* WARNING: Removing unreachable block (ram,0x800f6d1c) */
/* WARNING: Removing unreachable block (ram,0x800f6d18) */
/* WARNING: Removing unreachable block (ram,0x800f6d14) */
/* WARNING: Removing unreachable block (ram,0x800f6d10) */

void FUN_800f6cd0(int param_1,float *param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = FLOAT_80573bd0;
  *(undefined4 *)(param_1 + 8) = 1;
  *(float *)(param_1 + 0x28) = fVar1;
  iVar3 = DAT_805710e0 * 0x6d0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(&DAT_803d19fc + iVar3);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(&DAT_803d1a00 + iVar3);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(&DAT_803d1a04 + iVar3);
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0x24) =
       (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80573bd8);
  if (param_4 == 2) {
    *(code **)(param_1 + 0x2c) = FUN_800f65bc;
  }
  else {
    if (param_4 < 2) {
      if ((param_4 != 0) && (-1 < param_4)) {
        *(code **)(param_1 + 0x2c) = FUN_800f6460;
        return;
      }
    }
    else if (param_4 < 4) {
      *(code **)(param_1 + 0x2c) = FUN_800f66b0;
      return;
    }
    *(code **)(param_1 + 0x2c) = FUN_800f6380;
  }
  return;
}
