// ===== 80152964 FUN_80152964 =====

void FUN_80152964(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(int **)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  (**(code **)(*param_2 + 0x140))(param_2);
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = (**(code **)(*param_2 + 0x140))(param_2);
    uVar2 = 5;
    if (iVar1 != 0) {
      uVar2 = 10;
    }
    FUN_8006e674((double)*(float *)(param_1 + 0x1e8),(double)FLOAT_8057483c,param_1 + 0xf8,0,
                 (undefined4 *)(param_1 + 0x10),*(int **)(param_1 + 4),6,uVar2);
  }
  return;
}
