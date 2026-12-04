// ===== 8018ad6c FUN_8018ad6c =====

void FUN_8018ad6c(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + param_2 * 4;
  (**(code **)(**(int **)(iVar4 + 0x3fc) + 0x4c))(*(int **)(iVar4 + 0x3fc),param_3);
  if (param_2 == 7) {
    iVar3 = *(int *)(iVar4 + 0x3fc);
    uVar1 = *(uint *)(iVar3 + 0x80);
    uVar2 = uVar1 | 0x20000000;
    *(uint *)(iVar3 + 0x80) = uVar2;
    if ((int)(uVar2 << 2 | uVar1 >> 0x1e) < 0) {
      *(uint *)(iVar3 + 0x80) = *(uint *)(iVar3 + 0x80) | 0x8000000;
    }
    FUN_800841d4(*(int **)(iVar4 + 0x3fc),0,0);
  }
  return;
}
