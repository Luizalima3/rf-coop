// ===== 80168d58 FUN_80168d58 =====

/* WARNING: Removing unreachable block (ram,0x80168e54) */
/* WARNING: Removing unreachable block (ram,0x80168d68) */

void FUN_80168d58(int param_1,int param_2)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  FUN_800b5248((double)FLOAT_80574c2c,param_2,0,0,1,3,0);
  FUN_800b5248((double)FLOAT_80574c28,param_2,1,1,0,0,200);
  FUN_800b5248((double)FLOAT_80574c28,param_2,2,1,0,0,0);
  *(undefined2 *)(param_2 + 0xf9c) = 0;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 0x10;
  dVar2 = FUN_80040a00();
  dVar3 = FUN_80040a00();
  *(float *)(param_2 + 4000) = FLOAT_80574c30 * (float)(dVar3 - dVar2);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
