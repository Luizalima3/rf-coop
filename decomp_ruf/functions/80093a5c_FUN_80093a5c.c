// ===== 80093a5c FUN_80093a5c =====

void FUN_80093a5c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x26c);
  iVar1 = 0;
  do {
    (**(code **)(*piVar2 + 0x18))(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x2b;
  } while (iVar1 < 0xc);
  FUN_800f2d8c(param_1);
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  return;
}
