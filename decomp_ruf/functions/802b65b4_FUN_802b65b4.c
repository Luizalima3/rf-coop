// ===== 802b65b4 FUN_802b65b4 =====

void FUN_802b65b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined1 *param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  undefined1 uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined2 extraout_r4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  int iVar9;
  ushort *puVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined4 in_stack_ffffffd8;
  
  iVar2 = FUN_80255a00();
  puVar8 = &DAT_80541620;
  uVar5 = param_11;
  puVar7 = param_12;
  uVar11 = extraout_f1;
  if (1 < DAT_80545c50) {
    puVar7 = (undefined1 *)(uint)*(ushort *)(iVar2 + 0x22);
    uVar11 = FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          0xa0001,s_SDP___sdpu_build_n_send_error_co_80397efc,param_11,puVar7,
                          &DAT_80541620,param_14,param_15,param_16,in_stack_ffffffd8);
  }
  puVar3 = (ushort *)FUN_8028a274(2);
  if (puVar3 == (ushort *)0x0) {
    if (DAT_80545c50 != 0) {
      FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                   s_SDP___no_buf_for_err_msg_80397f34,uVar5,puVar7,puVar8,param_14,param_15,
                   param_16,in_stack_ffffffd8);
    }
  }
  else {
    puVar3[2] = 9;
    *(undefined1 *)((int)puVar3 + 0x11) = 1;
    *(char *)(puVar3 + 9) = (char)((ushort)extraout_r4 >> 8);
    puVar10 = puVar3 + 0xc;
    *(char *)((int)puVar3 + 0x13) = (char)extraout_r4;
    *(char *)(puVar3 + 0xb) = (char)((uint)param_11 >> 8);
    *(char *)((int)puVar3 + 0x17) = (char)param_11;
    if (param_12 != (undefined1 *)0x0) {
      puVar6 = param_12;
      for (iVar9 = 0; iVar4 = FUN_802550d4((int)param_12), iVar9 < iVar4; iVar9 = iVar9 + 1) {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *(undefined1 *)puVar10 = uVar1;
        puVar10 = (ushort *)((int)puVar10 + 1);
      }
    }
    puVar6 = (undefined1 *)((int)puVar10 + (-2 - (int)(puVar3 + 10)));
    *(char *)(puVar3 + 10) = (char)((uint)puVar6 >> 8);
    *(char *)((int)puVar3 + 0x15) = (char)puVar6;
    puVar3[1] = (short)puVar10 - (short)(undefined1 *)((int)puVar3 + 0x11);
    FUN_802a5e34(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(iVar2 + 0x22),puVar3,puVar6,(uint)puVar7,puVar8,param_14,param_15
                 ,param_16);
  }
  FUN_80255a4c();
  return;
}
