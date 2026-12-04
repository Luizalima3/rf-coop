// ===== 801cd290 FUN_801cd290 =====

undefined4 FUN_801cd290(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (param_2 == 0) {
    uVar1 = FUN_80040b64();
    uVar1 = (uint)(uVar1 % 0x14 < 10);
    FUN_801ce348(param_1,uVar1,2,0);
    FUN_801ce348(param_1,uVar1 + 1 & 1,2,0x140000);
    *(undefined4 *)(param_1 + 0xd28) = 0;
    *(undefined4 *)(param_1 + 0xd18) = 0;
  }
  else if ((param_2 == 1) &&
          ((*(int *)(param_1 + 0xd28) == 1 || (bVar2 = FUN_801cd018(param_1), bVar2)))) {
    uVar3 = 0;
  }
  return uVar3;
}
