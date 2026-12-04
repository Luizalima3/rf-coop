// ===== 80070e18 FUN_80070e18 =====

/* WARNING: Removing unreachable block (ram,0x80070e88) */
/* WARNING: Removing unreachable block (ram,0x80070e84) */
/* WARNING: Removing unreachable block (ram,0x80070e80) */
/* WARNING: Removing unreachable block (ram,0x80070e7c) */
/* WARNING: Removing unreachable block (ram,0x80070e78) */
/* WARNING: Removing unreachable block (ram,0x80070e74) */
/* WARNING: Removing unreachable block (ram,0x80070e70) */
/* WARNING: Removing unreachable block (ram,0x80070e6c) */
/* WARNING: Removing unreachable block (ram,0x80070e68) */
/* WARNING: Removing unreachable block (ram,0x80070e64) */
/* WARNING: Removing unreachable block (ram,0x80070e60) */
/* WARNING: Removing unreachable block (ram,0x80070e5c) */

undefined4 FUN_80070e18(int param_1,float *param_2,char *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = FUN_80031be0(*(int *)(param_1 + 0x70),param_3);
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
