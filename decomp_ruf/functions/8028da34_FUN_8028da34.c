// ===== 8028da34 FUN_8028da34 =====

void FUN_8028da34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_18 [16];
  
  FUN_8000443c(-0x7fac2a88,0,0x7c);
  FUN_8000443c(-0x7fac2908,0,0x2e);
  uVar1 = 3;
  uVar2 = FUN_80004338((uint)auStack_18,0x80348130,3);
  FUN_80296614(auStack_18);
  DAT_8053d644 = *(undefined4 *)(param_9 + 8);
  FUN_8029a5fc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&PTR_FUN_80348260);
  uVar2 = FUN_80293f94(DAT_80348138);
  FUN_80296904(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)DAT_80348136,
               extraout_r4,uVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_80293bc8(DAT_80348134);
  FUN_80294610(-0x7fd70b8c);
  FUN_80296540(&LAB_8028f31c);
  FUN_8028d378(FUN_8028fb74);
  FUN_8028d388(FUN_8028f93c);
  FUN_8029033c();
  FUN_8000443c(-0x7fac2ab8,0,0x2d);
  FUN_8028d388(FUN_8028f93c);
  uVar2 = FUN_802a613c();
  FUN_8029e894(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
