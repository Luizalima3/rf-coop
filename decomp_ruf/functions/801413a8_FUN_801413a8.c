// ===== 801413a8 FUN_801413a8 =====

undefined4
FUN_801413a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  uVar2 = 0;
  do {
    iVar1 = FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x1a);
  return uVar3;
}
