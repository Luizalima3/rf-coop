// ===== 8023c78c FUN_8023c78c =====

undefined4
FUN_8023c78c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 unaff_r30;
  undefined8 uVar9;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  if ((param_9 & 0x1f) == 0) {
    iVar4 = DAT_80571680 * 0x20;
    puVar7 = &DAT_804e5fa0;
    puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
    DAT_80571678 = 1;
    uVar5 = (uint)(byte)(&DAT_804e5fa8)[iVar4];
    if ((int)-uVar5 < 0) {
      uVar9 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,
                           param_12,uVar5,puVar6,&DAT_804e5fa0,iVar4,unaff_r30);
      FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,uVar5,
                   puVar6,puVar7,iVar4,unaff_r30);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                   (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar4,unaff_r30);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    (&DAT_804e5fa0)[DAT_80571680 * 8] = param_12;
    iVar2 = DAT_80571680 + 1;
    (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
    (&DAT_804e5fa8)[iVar4] = 1;
    DAT_80571680 = iVar2;
    if (3 < iVar2) {
      DAT_80571680 = 0;
    }
    DAT_8057167c = DAT_8057167c + 1;
    puVar6 = &DAT_804e5fa0 + iVar1 * 8;
    if (3 < DAT_8057167c) {
      DAT_8057167c = 0;
    }
    DAT_8057168c = param_10;
    *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x71;
    pcVar8 = FUN_8023aae0;
    uVar3 = 0x20;
    *(int *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_10;
    *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 8) = param_11;
    uVar5 = DAT_80571694 + DAT_8057167c * 0x20;
    iVar4 = FUN_8026fd70(DAT_80570af0,0x71,uVar5,0x20,param_9,param_10,-0x7fdc5520,puVar6);
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    else {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s______DVDLowRead__IOS_IoctlAsync_r_803886ec,iVar4,uVar5,uVar3,param_9,param_10,
                   pcVar8,puVar6,unaff_r30);
      uVar3 = 0;
      (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
    }
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__DVDLowRead___ERROR___destAddr_b_803886ac,param_10,param_11,param_12,param_13,
                 param_14,param_15,param_16,unaff_r30);
    uVar3 = 0;
  }
  return uVar3;
}
