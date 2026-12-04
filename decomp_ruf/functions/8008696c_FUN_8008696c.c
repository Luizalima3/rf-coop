// ===== 8008696c FUN_8008696c =====

uint FUN_8008696c(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 1;
  switch(param_2) {
  case 0:
    uVar2 = FUN_800dd4e4(param_1,param_3);
    break;
  case 1:
    uVar2 = FUN_80185f98(param_1,param_3);
    break;
  case 2:
    uVar2 = FUN_801459f0(param_1,param_3);
    break;
  case 3:
    uVar2 = FUN_800de6b4(param_1,param_3);
    break;
  case 5:
    uVar2 = FUN_8017b11c(param_1,param_3);
    break;
  case 6:
    uVar2 = FUN_8017b010(param_1,param_3);
    break;
  case 7:
    uVar2 = FUN_80196e74(param_1,param_3);
    break;
  case 9:
    uVar2 = FUN_800dd8fc(param_1,param_3);
    break;
  case 10:
    uVar2 = FUN_800dea1c(param_1,param_3);
    break;
  case 0x10:
    bVar1 = FUN_801771b4(param_1,param_3);
    uVar2 = (uint)bVar1;
    break;
  case 0x17:
    uVar2 = FUN_800dedbc(param_1,param_3);
    break;
  case 0x19:
    uVar2 = FUN_801eb93c(param_1,param_3);
    break;
  case 0x1a:
    uVar2 = FUN_801a9044();
    break;
  case 0x23:
    uVar2 = FUN_8013e350(param_1,param_3);
    break;
  case 0x30:
    uVar2 = FUN_802077a4(param_1,param_3);
  }
  return uVar2;
}
