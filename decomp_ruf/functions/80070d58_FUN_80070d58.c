// ===== 80070d58 FUN_80070d58 =====

/* WARNING: Removing unreachable block (ram,0x80070dc8) */
/* WARNING: Removing unreachable block (ram,0x80070dc4) */
/* WARNING: Removing unreachable block (ram,0x80070dc0) */
/* WARNING: Removing unreachable block (ram,0x80070dbc) */
/* WARNING: Removing unreachable block (ram,0x80070db8) */
/* WARNING: Removing unreachable block (ram,0x80070db4) */
/* WARNING: Removing unreachable block (ram,0x80070db0) */
/* WARNING: Removing unreachable block (ram,0x80070dac) */
/* WARNING: Removing unreachable block (ram,0x80070da8) */
/* WARNING: Removing unreachable block (ram,0x80070da4) */
/* WARNING: Removing unreachable block (ram,0x80070da0) */
/* WARNING: Removing unreachable block (ram,0x80070d9c) */

undefined4 FUN_80070d58(int param_1,float *param_2,uint param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = FUN_80031cf8(*(int *)(param_1 + 0x70),param_3);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x50);
      fVar1 = *(float *)(iVar4 + 0x1c);
      fVar2 = *(float *)(iVar4 + 0x2c);
      *param_2 = *(float *)(iVar4 + 0xc);
      param_2[1] = fVar1;
      param_2[2] = fVar2;
      FUN_80234380(param_2,param_4,param_2);
      uVar3 = 1;
    }
  }
  return uVar3;
}
