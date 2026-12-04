// ===== 801ca480 FUN_801ca480 =====

undefined4
FUN_801ca480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 extraout_f1;
  double dVar9;
  
  uVar8 = 1;
  iVar6 = *(int *)(param_9 + 0x4c);
  if (iVar6 == 1) {
    if (DAT_805706d0 == 7) {
      (**(code **)(*DAT_804863d8 + 0x28))();
      iVar6 = FUN_801b0cec();
      FUN_800a6dcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x4b,iVar6,
                   param_12,param_13,param_14,param_15,param_16);
      piVar7 = (int *)(**(code **)(**(int **)(param_9 + 0x44) + 0x28))();
      piVar4 = DAT_804863d8;
      iVar6 = *piVar7;
      DAT_804863d8[0x21] = iVar6;
      iVar2 = piVar7[1];
      piVar4[0x22] = iVar2;
      iVar3 = piVar7[2];
      piVar4[0x23] = iVar3;
      piVar4[1] = iVar6;
      piVar4[2] = iVar2;
      piVar4[3] = iVar3;
      piVar4 = DAT_804863d8;
      (**(code **)(**(int **)(param_9 + 0x44) + 0x2c))();
      (**(code **)(*piVar4 + 0x24))(piVar4);
      FUN_800c42fc(DAT_804863d8);
      FUN_80182eac(*(int **)(param_9 + 0x44));
      iVar6 = *(int *)(param_9 + 0x44);
      dVar9 = (double)FLOAT_80575e28;
      *(undefined4 *)(iVar6 + 0xac) = 1;
      *(undefined4 *)(iVar6 + 0xb0) = DAT_804890d4;
      *(undefined4 *)(iVar6 + 0xb4) = DAT_804890d8;
      *(undefined4 *)(iVar6 + 0xb8) = DAT_804890dc;
      FUN_800523b0(dVar9,0,0xc);
      *(undefined4 *)(param_9 + 0x4c) = 2;
      fVar5 = FLOAT_80575e34;
      piVar4 = DAT_80571140;
      iVar6 = DAT_805710e0 * 0x6d0;
      DAT_80486da8 = DAT_80486da8 & 0xffffffe7;
      bVar1 = DAT_80571140 != (int *)0x0;
      *(float *)(&DAT_803d1aa0 + iVar6) = FLOAT_80575e30;
      *(float *)(&DAT_803d1a98 + iVar6) = fVar5;
      if (bVar1) {
        (**(code **)(*piVar4 + 0x194))(piVar4,0);
      }
    }
  }
  else if (iVar6 < 1) {
    if (-1 < iVar6) {
      FUN_800523b0((double)FLOAT_80575e28,1,0xc);
      *(undefined4 *)(param_9 + 0x4c) = 1;
      FUN_800c4b50(DAT_804863d8);
    }
  }
  else if ((iVar6 < 3) && (DAT_805706d0 == 7)) {
    uVar8 = 0;
    *(undefined4 *)(param_9 + 0x4c) = 0;
  }
  return uVar8;
}
