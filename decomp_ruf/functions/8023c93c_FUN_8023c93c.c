// ===== 8023c93c FUN_8023c93c =====

bool FUN_8023c93c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 unaff_r30;
  undefined8 uVar11;
  undefined8 extraout_f1;
  
  iVar8 = DAT_80571680;
  uVar10 = 1;
  puVar5 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar4 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar11 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar3,puVar4,
                          &DAT_804e5fa0,iVar2,DAT_80571680,1,unaff_r30);
    FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar3,puVar4,puVar5,iVar2,
                 iVar8,uVar10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar4,&DAT_804e5fa0,iVar2,DAT_80571680,1,
                 unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_10;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar4 = &DAT_804e5fa0 + iVar8 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xab;
  pcVar9 = FUN_8023aae0;
  uVar10 = 0x20;
  uVar6 = 0;
  uVar7 = 0;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0xab,uVar3,0x20,0,0,-0x7fdc5520,puVar4);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowSeek__IOS_IoctlAsync_r_80388720,iVar2,uVar3,uVar10,uVar6,uVar7,pcVar9,
                 puVar4,unaff_r30);
    (&DAT_804e5fa8)[iVar8 * 0x20] = 0;
  }
  return iVar2 == 0;
}
