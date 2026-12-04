// ===== 802b40b4 FUN_802b40b4 =====

void FUN_802b40b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort *puVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 extraout_f1_00;
  undefined8 uVar10;
  uint uStackY_2c;
  int in_stack_ffffffd8;
  uint local_24 [9];
  
  uVar10 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  uVar7 = (uint)*(byte *)uVar10;
  if ((int)uVar7 >> 3 == 6) {
    uVar9 = extraout_f1;
    puVar3 = FUN_802b6c90((ushort *)((byte *)uVar10 + 1),uVar7,local_24);
    if (param_11 < (int)puVar3 + local_24[0]) {
      if (1 < DAT_80545c50) {
        FUN_8028cc6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                     s_SDP___Bad_len_in_attr_rsp__d_80397a30,local_24[0],uVar7,param_13,param_14,
                     param_15,param_16,in_stack_ffffffd8);
      }
    }
    else {
      uVar5 = local_24[0];
      puVar4 = FUN_802b42a0(*(int *)(iVar2 + 0x410),iVar2 + 2);
      if (puVar4 == (undefined4 *)0x0) {
        if (1 < DAT_80545c50) {
          FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                       s_SDP___DB_full_80397a50,uVar5,uVar7,param_13,param_14,param_15,param_16,
                       in_stack_ffffffd8);
        }
      }
      else {
        puVar8 = (ushort *)((int)puVar3 + local_24[0]);
        do {
          if (puVar8 <= puVar3) goto LAB_802b4288;
          bVar1 = *(byte *)puVar3;
          puVar3 = FUN_802b6c90((ushort *)((int)puVar3 + 1),(uint)bVar1,local_24 + -1);
          if ((bVar1 >> 3 != 1) || (in_stack_ffffffd8 != 2)) {
            if (1 < DAT_80545c50) {
              FUN_8028cc84(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                           s_SDP___Bad_type__0x_02x_or_len____80397a60,(uint)bVar1,in_stack_ffffffd8
                           ,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
            }
            goto LAB_802b4288;
          }
          param_13 = 0;
          uVar7 = (uint)*puVar3;
          param_14 = 0;
          puVar6 = puVar4;
          puVar3 = (ushort *)
                   FUN_802b4340(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                puVar3 + 1,*(undefined4 *)(iVar2 + 0x410),puVar4,uVar7,0,0,param_15,
                                param_16);
          uVar9 = extraout_f1_00;
        } while (puVar3 != (ushort *)0x0);
        if (1 < DAT_80545c50) {
          FUN_8028cc54(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       0xa0001,s_SDP___DB_full_80397a50,puVar6,uVar7,param_13,param_14,param_15,
                       param_16,in_stack_ffffffd8);
        }
      }
    }
  }
  else if (1 < DAT_80545c50) {
    FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                 s_SDP___Wrong_type__0x_02x_in_attr_80397a08,uVar7,uVar7,param_13,param_14,param_15,
                 param_16,in_stack_ffffffd8);
  }
LAB_802b4288:
  FUN_80255a54();
  return;
}
