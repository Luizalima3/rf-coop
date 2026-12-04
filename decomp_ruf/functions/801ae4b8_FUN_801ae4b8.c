// ===== 801ae4b8 FUN_801ae4b8 =====

/* WARNING: Removing unreachable block (ram,0x801ae5e0) */
/* WARNING: Removing unreachable block (ram,0x801ae5dc) */
/* WARNING: Removing unreachable block (ram,0x801ae5d8) */
/* WARNING: Removing unreachable block (ram,0x801ae5d4) */
/* WARNING: Removing unreachable block (ram,0x801ae544) */
/* WARNING: Removing unreachable block (ram,0x801ae540) */
/* WARNING: Removing unreachable block (ram,0x801ae53c) */
/* WARNING: Removing unreachable block (ram,0x801ae538) */

void FUN_801ae4b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  double dVar5;
  
  *(undefined4 *)(param_2 + 0xd34) = 0;
  dVar5 = FUN_80040a00();
  fVar3 = FLOAT_80575afc * (float)(dVar5 - (double)FLOAT_80575af0);
  *(float *)(param_1 + 0x14) = fVar3;
  dVar5 = FUN_80262b10((double)fVar3);
  fVar3 = FLOAT_8057093c * (float)dVar5;
  *(float *)(param_1 + 0x20) = FLOAT_80575af4;
  *(float *)(param_1 + 0x1c) = fVar3;
  dVar5 = FUN_80262704((double)*(float *)(param_1 + 0x14));
  *(float *)(param_1 + 0x24) = FLOAT_8057093c * (float)dVar5;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))();
  FUN_801ae440(*(int *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (DAT_80571378 == '\0') {
    DAT_804dc4b0 = &DAT_803723b0;
    DAT_804dc4b4 = FUN_801c38ac(&DAT_804dc4b0);
    DAT_804dc4b0 = &DAT_803730f0;
    DAT_804dc4c8 = FLOAT_80575af4;
    DAT_804dc4c4 = FLOAT_80575af4;
    DAT_804dc4c0 = FLOAT_80575af4;
    DAT_80571378 = '\x01';
  }
  piVar4 = (int *)(&DAT_804dc998)[DAT_804dc4b4];
  iVar2 = *(int *)(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x24);
  piVar4[4] = *(int *)(param_1 + 0x1c);
  piVar4[5] = iVar2;
  piVar4[6] = iVar1;
  (**(code **)(*piVar4 + 0xc))(piVar4,param_2);
  FUN_801c2590(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
