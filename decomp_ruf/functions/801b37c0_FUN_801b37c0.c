// ===== 801b37c0 FUN_801b37c0 =====

undefined4
FUN_801b37c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  double dVar9;
  
  fVar5 = FLOAT_80575c34;
  uVar7 = 1;
  iVar6 = *(int *)(param_9 + 0x4c);
  if (iVar6 == 1) {
    if (DAT_805706d0 == 7) {
      (**(code **)(*DAT_804863d8 + 0x28))();
      iVar6 = FUN_801b0cec();
      uVar8 = FUN_801b0fd8();
      FUN_800a6dcc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x4c,iVar6,
                   param_12,param_13,param_14,param_15,param_16);
      piVar4 = DAT_804863d8;
      dVar9 = (double)FLOAT_80575c34;
      DAT_804863d8[0x21] = (int)fVar5;
      piVar4[0x22] = (int)fVar5;
      piVar4[0x23] = (int)fVar5;
      piVar4[1] = (int)fVar5;
      piVar4[2] = (int)fVar5;
      piVar4[3] = (int)fVar5;
      (**(code **)(*DAT_804863d8 + 0x24))(dVar9);
      FUN_800c4b50(DAT_804863d8);
      FUN_800c4394((int)DAT_804863d8);
      iVar6 = *(int *)(param_9 + 0x44);
      dVar9 = (double)FLOAT_80575c30;
      *(undefined4 *)(iVar6 + 0xac) = 0;
      *(undefined4 *)(iVar6 + 0xb0) = DAT_804890d4;
      *(undefined4 *)(iVar6 + 0xb4) = DAT_804890d8;
      *(undefined4 *)(iVar6 + 0xb8) = DAT_804890dc;
      FUN_800523b0(dVar9,0,0xc);
      *(undefined4 *)(param_9 + 0x4c) = 2;
      piVar4 = DAT_80571140;
      uVar3 = DAT_803365a8;
      iVar6 = DAT_805710e0 * 0x6d0;
      DAT_80486da8 = 0x7f;
      bVar1 = DAT_80571140 != (int *)0x0;
      *(undefined4 *)(&DAT_803d1aa0 + iVar6) = DAT_803365b0;
      *(undefined4 *)(&DAT_803d1a98 + iVar6) = uVar3;
      if (bVar1) {
        fVar2 = fVar5 + FLOAT_80575c38;
        piVar4[0x21] = (int)fVar2;
        piVar4[0x22] = (int)fVar5;
        piVar4[0x23] = (int)fVar5;
        piVar4[1] = (int)fVar2;
        piVar4[2] = (int)fVar5;
        piVar4[3] = (int)fVar5;
        (**(code **)(*piVar4 + 0x198))();
      }
    }
  }
  else if (iVar6 < 1) {
    if (-1 < iVar6) {
      FUN_800523b0((double)FLOAT_80575c30,1,0xc);
      *(undefined4 *)(param_9 + 0x4c) = 1;
    }
  }
  else if ((iVar6 < 3) && (DAT_805706d0 == 7)) {
    uVar7 = 0;
    *(undefined4 *)(param_9 + 0x4c) = 0;
  }
  return uVar7;
}
