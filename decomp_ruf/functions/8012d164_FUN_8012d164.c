// ===== 8012d164 FUN_8012d164 =====

void FUN_8012d164(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + *(int *)(param_1 + 0x810) * 0x114 + 100) + 0xc))();
  if (iVar1 == *(int *)(param_2 + 0x3ec)) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x10))(param_1,param_2);
  }
  if (*(int *)(param_1 + 0xc) == 6) {
    *(int *)(DAT_80571398 + 0x1a0) =
         (*(int *)(param_1 + 0x810) % 3) * 10 + *(int *)(param_2 + 0x3ec);
  }
  else {
    *(int *)(DAT_80571398 + 0x1a0) = *(int *)(param_1 + 0x810) * 10 + *(int *)(param_2 + 0x3ec);
  }
  return;
}
