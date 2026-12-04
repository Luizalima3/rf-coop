// ===== 800f6dac FUN_800f6dac =====

/* WARNING: Removing unreachable block (ram,0x800f6df8) */
/* WARNING: Removing unreachable block (ram,0x800f6df4) */
/* WARNING: Removing unreachable block (ram,0x800f6df0) */
/* WARNING: Removing unreachable block (ram,0x800f6dec) */

void FUN_800f6dac(int param_1,float *param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = FLOAT_80573bd0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(float *)(param_1 + 0x50) = fVar1;
  iVar3 = DAT_805710e0 * 0x6d0;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(&DAT_803d1a08 + iVar3);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(&DAT_803d1a0c + iVar3);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(&DAT_803d1a10 + iVar3);
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *(float *)(param_1 + 0x40) = *param_2;
  *(float *)(param_1 + 0x44) = fVar2;
  *(float *)(param_1 + 0x48) = fVar1;
  *(float *)(param_1 + 0x4c) =
       (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80573bd8);
  if (param_4 == 2) {
    *(code **)(param_1 + 0x54) = FUN_800f65bc;
  }
  else {
    if (param_4 < 2) {
      if ((param_4 != 0) && (-1 < param_4)) {
        *(code **)(param_1 + 0x54) = FUN_800f6460;
        return;
      }
    }
    else if (param_4 < 4) {
      *(code **)(param_1 + 0x54) = FUN_800f66b0;
      return;
    }
    *(code **)(param_1 + 0x54) = FUN_800f6380;
  }
  return;
}
