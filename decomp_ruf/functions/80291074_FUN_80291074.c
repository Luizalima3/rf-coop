// ===== 80291074 FUN_80291074 =====

void FUN_80291074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ushort *param_9,ushort param_10,int param_11,undefined4 param_12,uint param_13,
                 uint param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ushort *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined1 auStackY_1c [4];
  undefined3 in_stack_ffffffe9;
  
  iVar1 = DAT_8053d938;
  puVar5 = (ushort *)&DAT_8053d728;
  uVar4 = CONCAT13(0x10,in_stack_ffffffe9);
  if (param_9 == (ushort *)0x0) {
    if (*(char *)(DAT_8053d938 + 0x14) != '\0') {
      param_10 = param_10 | 0x8000;
    }
    if (3 < DAT_80571b80) {
      param_13 = (uint)param_10;
      FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                   s_bta_hh_sdp_cback__p_cb___d_resul_80392b68,DAT_8053d938,0,param_13,param_14,
                   param_15,param_16,uVar4);
      puVar5 = param_9;
    }
    uVar2 = FUN_8029303c(iVar1,(uint)*(byte *)(param_11 + 100));
    if (((uVar2 & 0xff) != 0) && (*(char *)(iVar1 + 0x16) == -1)) {
      cVar3 = FUN_802a2e70(iVar1 + 8,(uint)param_10,auStackY_1c + 5);
      if (cVar3 == '\0') {
        uVar4 = uVar4 >> 0x10 & 0xff;
        puVar5 = (ushort *)(param_11 + 0x68);
        (&DAT_8053d93c)[uVar4] = *(undefined1 *)(iVar1 + 0x12);
        param_13 = (uint)*(byte *)(param_11 + 100);
        param_14 = (uint)*(byte *)(iVar1 + 0x15);
        FUN_80292f80(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar4
                     ,param_10,puVar5,param_13,param_14,param_15,param_16);
      }
      else {
        *(undefined1 *)(iVar1 + 0x15) = 0;
      }
    }
  }
  uVar6 = FUN_8028d9f0(&DAT_8053d950);
  FUN_80292870(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0x1707,
               (int)(auStackY_1c + 4),puVar5,param_13,param_14,param_15,param_16);
  return;
}
