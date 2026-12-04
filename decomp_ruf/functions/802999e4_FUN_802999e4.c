// ===== 802999e4 FUN_802999e4 =====

void FUN_802999e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 extraout_f1_00;
  undefined8 uVar9;
  undefined4 in_stack_ffffffc8;
  
  uVar9 = FUN_802559f0();
  uVar7 = 0;
  puVar6 = &DAT_8053f1ac;
  uVar8 = extraout_f1;
  do {
    if (((*(short *)(puVar6 + 2) == 6) && (param_11 == 0)) && ((int)((ulonglong)uVar9 >> 0x20) == 0)
       ) {
      uVar2 = FUN_802940e8((int)(puVar6 + 10));
      if ((uint)uVar9 == (uint)uVar2) {
        if (2 < DAT_80540118) {
          uVar8 = FUN_8028cc84(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002
                               ,s_btm_sco_chk_pend_unpark__>__e_SC_80393fdc,(uint)uVar2,
                               (uint)DAT_8053f261,param_13,param_14,param_15,param_16,
                               in_stack_ffffffc8);
        }
        uVar8 = FUN_80294c94(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        if (DAT_8053f260 == '\0') {
          bVar3 = FUN_8029fe5c((uint)uVar2,(*(ushort *)(puVar6 + 8) & 7) << 5);
          if (bVar3) {
LAB_80299b38:
            iVar1 = 1;
          }
          else {
            iVar1 = 3;
          }
        }
        else {
          param_15 = (*(ushort *)(puVar6 + 8) & DAT_8053dfae) & 0x3f;
          if (2 < DAT_8053df8e) {
            param_15 = param_15 | (*(ushort *)(puVar6 + 8) | DAT_8053dfae) & 0x3c0;
          }
          if (2 < DAT_80540118) {
            param_16 = param_15;
            FUN_8028cce4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                         s_txbw_0x_x__rxbw_0x_x__lat_0x_x__v_80393f8c,puVar6[5],puVar6[6],
                         (uint)*(ushort *)(puVar6 + 7),(uint)*(ushort *)((int)puVar6 + 0x1e),
                         (uint)*(byte *)((int)puVar6 + 0x22),param_15,in_stack_ffffffc8);
          }
          param_13 = (uint)*(ushort *)((int)puVar6 + 0x1e);
          param_14 = (uint)*(byte *)((int)puVar6 + 0x22);
          uVar5 = (undefined2)param_15;
          cVar4 = FUN_802a08ec((uint)uVar2,puVar6[5],puVar6[6],*(undefined2 *)(puVar6 + 7),
                               *(ushort *)((int)puVar6 + 0x1e),*(byte *)((int)puVar6 + 0x22),uVar5);
          uVar8 = extraout_f1_00;
          if (cVar4 != '\0') {
            *(undefined2 *)(puVar6 + 8) = uVar5;
            goto LAB_80299b38;
          }
          iVar1 = 3;
        }
        if (iVar1 == 1) {
          *(undefined2 *)(puVar6 + 2) = 3;
        }
      }
    }
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 0xd;
    if (2 < uVar7) {
      FUN_80255a3c();
      return;
    }
  } while( true );
}
