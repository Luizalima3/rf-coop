// ===== 801cdbe4 FUN_801cdbe4 =====

undefined4 FUN_801cdbe4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    FUN_801ccb44(param_1,8,1,0);
    param_1[0x346] = 1;
    FUN_801ce348((int)param_1,0,0xd,0);
    FUN_801ce348((int)param_1,1,0xd,0);
    uVar2 = 2;
    do {
      uVar1 = FUN_80040b64();
      FUN_801ce368((int)param_1,uVar2,8,(uVar1 % 6) * 0x80000 | 1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 10);
  }
  else {
    FUN_801cea60((int)param_1);
  }
  return 1;
}
