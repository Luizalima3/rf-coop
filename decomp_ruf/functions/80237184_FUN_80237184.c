// ===== 80237184 FUN_80237184 =====

undefined *
FUN_80237184(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  bool bVar4;
  undefined8 uVar5;
  
  DAT_80571630 = 1;
  if (DAT_80571644 < 0x2b) {
    switch(DAT_80571644) {
    case 1:
    case 2:
      if (DAT_80571448 != 0) {
        DAT_80571630 = 1;
        return (&switchD_802371b8::switchdataD_80387054)[DAT_80571644];
      }
      break;
    case 4:
    case 5:
    case 0xd:
    case 0xf:
    case 0x21:
    case 0x22:
    case 0x25:
    case 0x29:
    case 0x2a:
      uVar5 = FUN_80239aa4();
      iVar1 = (int)DAT_80571650;
      DAT_80571650 = &DAT_804e5b60;
      if (*(code **)(iVar1 + 0x28) != (code *)0x0) {
        uVar5 = (**(code **)(iVar1 + 0x28))(0xfffffffc);
      }
      piVar2 = FUN_80237c80(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return (undefined *)piVar2;
    case 0x20:
      DAT_80571630 = 0;
    case 0x23:
    case 0x24:
    case 0x26:
      *(undefined4 *)((int)DAT_80571650 + 0xc) = 1;
      puVar3 = (undefined *)
               FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return puVar3;
    }
  }
  DAT_80571630 = 0;
  FUN_8023c15c(1);
  bVar4 = FUN_8023c168(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80237498)
  ;
  return (undefined *)(uint)bVar4;
}
