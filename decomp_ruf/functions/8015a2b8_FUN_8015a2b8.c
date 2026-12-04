// ===== 8015a2b8 FUN_8015a2b8 =====

void FUN_8015a2b8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_80159d54(param_1,param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x10) == 1) {
      *(undefined2 *)(param_1 + 0x7fc) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0x7bc) = 0;
    }
    FUN_80159390(iVar1,1);
  }
  return;
}
