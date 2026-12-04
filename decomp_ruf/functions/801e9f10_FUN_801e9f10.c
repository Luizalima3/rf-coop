// ===== 801e9f10 FUN_801e9f10 =====

void FUN_801e9f10(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_80141274(0x15);
  FUN_8004bc54(*(int *)(param_1 + 0x15a8));
  *(undefined4 *)(param_1 + 0x15a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x230));
  *(undefined4 *)(param_1 + 0x230) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x418));
  *(undefined4 *)(param_1 + 0x418) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x1308));
  *(undefined4 *)(param_1 + 0x1308) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1228) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x11fc));
  *(undefined4 *)(param_1 + 0x11fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x19c));
  *(undefined4 *)(param_1 + 0x19c) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x2e8);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  return;
}
