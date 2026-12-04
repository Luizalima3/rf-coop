// ===== 8015a47c FUN_8015a47c =====

void FUN_8015a47c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x83c) = 0;
  }
  else {
    uVar1 = FUN_8025e7a4(param_2);
    uVar2 = 0x1f;
    if (uVar1 < 0x20) {
      uVar2 = uVar1;
    }
    FUN_8025e7dc(param_1 + 0x83c,param_2,uVar2);
    *(undefined2 *)(param_1 + uVar2 * 2 + 0x83c) = 0;
  }
  return;
}
