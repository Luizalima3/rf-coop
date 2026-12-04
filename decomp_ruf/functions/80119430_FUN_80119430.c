// ===== 80119430 FUN_80119430 =====

void FUN_80119430(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    piVar2 = FUN_8007b0f4(&DAT_804b14fc,param_1,(undefined4 *)0x0);
    if (piVar2 != (int *)0x0) {
      FUN_8007aff0(&DAT_804b14fc,piVar2);
    }
  }
  else {
    uVar1 = FUN_800cf718(param_1);
    if (uVar1 == 0) {
      FUN_800cf688(param_1);
    }
  }
  *(int *)(param_1 + 0xc) = param_2;
  return;
}
