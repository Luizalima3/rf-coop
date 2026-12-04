// ===== 8023757c FUN_8023757c =====

bool FUN_8023757c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  FUN_8022c2b0();
  if (4 < DAT_805715c0) {
    DAT_805715c0 = 0;
  }
  uVar1 = DAT_805715c0;
  iVar2 = DAT_805715c0 * 0x14;
  *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x25;
  *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
  *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
  uVar3 = FUN_802302b4();
  iVar2 = DAT_805715c0 * 0x14;
  DAT_805715c0 = DAT_805715c0 + 1;
  *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
  uVar5 = extraout_f1;
  FUN_8022c2d8();
  bVar4 = FUN_8023c60c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x20000,
                       FUN_80237644);
  return bVar4;
}
