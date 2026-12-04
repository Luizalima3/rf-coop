// ===== 801cd450 FUN_801cd450 =====

undefined4 FUN_801cd450(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 0) {
    FUN_801ce348(param_1,1,3,0);
    *(undefined4 *)(param_1 + 0xd18) = 0;
    *(undefined4 *)(param_1 + 0xd28) = 0;
  }
  else if ((param_2 == 1) &&
          ((*(int *)(param_1 + 0xd28) == 1 || (bVar1 = FUN_801cd018(param_1), bVar1)))) {
    uVar2 = 0;
  }
  return uVar2;
}
