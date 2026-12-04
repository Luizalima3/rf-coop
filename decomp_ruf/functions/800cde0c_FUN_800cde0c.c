// ===== 800cde0c FUN_800cde0c =====

void FUN_800cde0c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_8025e7a4(param_2);
  uVar2 = FUN_8025e7a4(param_3);
  uVar3 = 7;
  if (uVar1 < 7) {
    uVar3 = uVar1;
  }
  uVar1 = 0xf;
  if (uVar2 < 0xf) {
    uVar1 = uVar2;
  }
  FUN_8025e7dc(param_1,param_2,uVar3);
  FUN_8025e7dc(param_1 + 0x10,param_3,uVar1);
  *(undefined2 *)(param_1 + uVar3 * 2) = 0;
  *(undefined2 *)(param_1 + uVar1 * 2 + 0x10) = 0;
  uVar4 = FUN_8023029c();
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  return;
}
