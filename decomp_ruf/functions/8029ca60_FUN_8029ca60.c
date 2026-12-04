// ===== 8029ca60 FUN_8029ca60 =====

uint FUN_8029ca60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  undefined *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  puVar1 = FUN_80295360((int)param_9);
  if (3 < DAT_80540118) {
    param_1 = FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_btm_sec_link_key_request___BDA____80394958,(uint)*param_9,
                           (uint)param_9[1],(uint)param_9[2],(uint)param_9[3],(uint)param_9[4],
                           (uint)param_9[5],in_stack_ffffffe8);
  }
  if ((puVar1 != (undefined *)0x0) && ((puVar1[0x76] & 0x10) != 0)) {
    uVar2 = FUN_8029ffa4();
    return uVar2;
  }
  if (puVar1 == (undefined *)0x0) {
    puVar1 = FUN_80295188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (((puVar1[0x81] & 0x40) == 0) && (DAT_8053f270 != (code *)0x0)) {
    if (puVar1 == (undefined *)0x0) {
      cVar3 = (*DAT_8053f270)(param_9,auStackY_1c + 4);
      if (cVar3 == '\0') {
        uVar2 = FUN_8029ffa4();
        return uVar2;
      }
    }
    else {
      cVar3 = (*DAT_8053f270)(param_9,puVar1 + 0x25);
      if (cVar3 == '\0') {
        uVar2 = FUN_8029ffa4();
        return uVar2;
      }
    }
  }
  bVar4 = FUN_802a0144(param_9);
  return (uint)bVar4;
}
