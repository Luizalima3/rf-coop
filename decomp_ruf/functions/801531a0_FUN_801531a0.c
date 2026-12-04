// ===== 801531a0 FUN_801531a0 =====

void FUN_801531a0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_8007020c(param_1 + 0xf8);
    if (param_2 == 0) {
      FUN_8006ff00(param_1 + 0xf8);
    }
    else {
      FUN_80070068(param_1 + 0xf8);
    }
  }
  return;
}
