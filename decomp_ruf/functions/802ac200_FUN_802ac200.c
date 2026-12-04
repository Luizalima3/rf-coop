// ===== 802ac200 FUN_802ac200 =====

void FUN_802ac200(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,ushort *param_11,undefined4 param_12,undefined *param_13,
                 uint param_14,uint param_15,uint param_16)

{
  byte bVar1;
  undefined1 *puVar2;
  byte bVar4;
  uint uVar3;
  undefined1 *puVar5;
  undefined1 *extraout_r4;
  undefined4 unaff_r30;
  uint uVar6;
  
  puVar2 = FUN_802acd40(param_9,param_10);
  puVar5 = &DAT_80541208;
  uVar6 = 0;
  if (3 < DAT_8054161c) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_PORT_ControlCnf_80396dc0,param_11,param_12,param_13,param_14,param_15,
                           param_16,unaff_r30);
    puVar5 = extraout_r4;
  }
  if (puVar2 != (undefined1 *)0x0) {
    bVar1 = puVar2[100];
    bVar4 = bVar1;
    if ((bVar1 & 2) == 0) {
      bVar4 = bVar1 | 2;
      puVar2[100] = bVar4;
      if ((bVar1 & 4) != 0) {
        uVar6 = *(uint *)(puVar2 + 0x88) & 0x200;
      }
    }
    if ((bVar4 & 4) != 0) {
      uVar3 = FUN_802ac85c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                           puVar5,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar6 = uVar6 | uVar3;
    }
    if ((uVar6 != 0) && (*(code **)(puVar2 + 0x8c) != (code *)0x0)) {
      (**(code **)(puVar2 + 0x8c))(uVar6,*puVar2);
    }
  }
  return;
}
