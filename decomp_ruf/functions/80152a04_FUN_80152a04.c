// ===== 80152a04 FUN_80152a04 =====

/* WARNING: Removing unreachable block (ram,0x80152a60) */
/* WARNING: Removing unreachable block (ram,0x80152a5c) */
/* WARNING: Removing unreachable block (ram,0x80152a58) */
/* WARNING: Removing unreachable block (ram,0x80152a54) */

void FUN_80152a04(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = FUN_80031cf8(*(int *)(*(int *)(param_2 + 4) + 0x70),*(uint *)(param_2 + 8));
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 4);
    fVar2 = *(float *)(iVar3 + 0xcf8);
    *param_1 = *(float *)(iVar3 + 0xcf4);
    param_1[1] = fVar2;
    param_1[2] = *(float *)(iVar3 + 0xcfc);
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x50);
    fVar2 = *(float *)(iVar3 + 0x1c);
    fVar1 = *(float *)(iVar3 + 0x2c);
    *param_1 = *(float *)(iVar3 + 0xc);
    param_1[1] = fVar2;
    param_1[2] = fVar1;
  }
  return;
}
