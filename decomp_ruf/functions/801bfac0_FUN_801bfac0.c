// ===== 801bfac0 FUN_801bfac0 =====

void FUN_801bfac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  do {
    param_1 = FUN_801bf940(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x22);
  uVar1 = FUN_801bfb7c(7);
  FUN_800510bc(uVar1,(undefined4 *)0x0);
  uVar1 = FUN_801bfb7c(8);
  FUN_800510bc(uVar1,(undefined4 *)0x0);
  uVar1 = FUN_801bfb7c(0x1b);
  FUN_800510bc(uVar1,(undefined4 *)0x0);
  iVar2 = 0;
  do {
    param_1 = FUN_801bfa04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                           iVar2 + 0x66f);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x48);
  iVar2 = 0;
  piVar3 = &DAT_8033bad8;
  do {
    param_1 = FUN_801bfa04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           iVar2 + 0x48,*piVar3);
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 0xd);
  return;
}
