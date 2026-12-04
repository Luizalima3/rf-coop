// ===== 8023c168 FUN_8023c168 =====

bool FUN_8023c168(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar11;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  uVar9 = 1;
  puVar6 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar5 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar4 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar4 < 0) {
    uVar11 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar4,puVar5,
                          &DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar4,puVar5,puVar6,iVar3,
                 uVar9,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,DAT_80571680,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar5,&DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_9;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar5 = &DAT_804e5fa0 + iVar1 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x8a;
  pcVar10 = FUN_8023aae0;
  uVar9 = 0x20;
  uVar7 = 0;
  uVar8 = 0;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = DAT_80571688;
  uVar4 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar3 = FUN_8026fd70(DAT_80570af0,0x8a,uVar4,0x20,0,0,-0x7fdc5520,puVar5);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowReset__IOS_IoctlAsync_80388280,iVar3,uVar4,uVar9,uVar7,uVar8,pcVar10,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}
