// ===== 80236b3c FUN_80236b3c =====

uint FUN_80236b3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  bool bVar4;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    uVar3 = (uint)bVar4;
  }
  else if (param_9 == 0x20) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    uVar3 = (uint)bVar4;
  }
  else if ((param_9 & 1) == 0) {
    uVar6 = FUN_80234fd0(0x27,0,0);
    bVar4 = FUN_8023bff4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    uVar3 = (uint)bVar4;
  }
  else {
    DAT_805715d8 = 0;
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar3 = DAT_805715c0;
    uVar5 = 1;
    iVar1 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 1;
    *(undefined4 *)(&DAT_804e5ea0 + iVar1) = 0x108;
    *(undefined4 *)(&DAT_804e5ea4 + uVar3 * 0x14) = 0x20;
    uVar2 = FUN_802302b4();
    iVar1 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar1) = uVar2;
    uVar6 = extraout_f1;
    FUN_8022c2d8();
    uVar3 = FUN_8023c78c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5b40,
                         0x20,0x108,FUN_80236ff0,uVar5,in_r8,in_r9,in_r10);
  }
  return uVar3;
}
