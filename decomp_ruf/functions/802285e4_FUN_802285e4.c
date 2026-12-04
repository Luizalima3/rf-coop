// ===== 802285e4 FUN_802285e4 =====

void FUN_802285e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStackY_8c [4];
  undefined4 uVar5;
  char local_28 [4];
  undefined4 *local_24;
  undefined1 *local_20;
  
  uVar5 = param_9;
  FUN_8022c2b0();
  local_24 = &param_17;
  local_20 = auStackY_8c + 4;
  local_28[0] = '\x03';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  FUN_8025b740(param_11,local_28);
  uVar4 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_in___s__on_line__d__80379978,param_9,param_10,param_12,param_13,param_14,
                       param_15,param_16,uVar5);
  uVar4 = FUN_80228554(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_Address__Back_Chain_LR_Save_80379990,extraout_r4,param_10,param_12,param_13
                       ,param_14,param_15,param_16,uVar5);
  uVar3 = 0;
  puVar2 = (undefined4 *)FUN_802280e0();
  while (((puVar2 != (undefined4 *)0x0 && (puVar2 != (undefined4 *)0xffffffff)) &&
         (bVar1 = uVar3 < 0x10, uVar3 = uVar3 + 1, bVar1))) {
    uVar4 = FUN_80228554(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_0x_08x__0x_08x_0x_08x_803799b8,puVar2,*puVar2,puVar2[1],param_13,param_14
                         ,param_15,param_16,uVar5);
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_802250a8();
  return;
}
