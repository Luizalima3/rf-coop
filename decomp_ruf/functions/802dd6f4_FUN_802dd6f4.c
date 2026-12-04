// ===== 802dd6f4 FUN_802dd6f4 =====

void FUN_802dd6f4(int param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  bVar1 = *(byte *)param_2[3];
  if (0x7f < bVar1) {
    *(byte *)(param_2 + 4) = bVar1;
    param_2[3] = (int)((byte *)param_2[3] + 1);
  }
  local_28 = *(byte *)(param_2 + 4);
  uVar10 = (uint)local_28;
  if (uVar10 == 0xf7) {
LAB_802dd754:
    bVar1 = *(byte *)param_2[3];
    uVar10 = bVar1 & 0x7f;
    while ((bVar1 & 0x80) != 0) {
      iVar12 = param_2[3];
      param_2[3] = iVar12 + 1;
      bVar1 = *(byte *)(iVar12 + 1);
      uVar10 = uVar10 * 0x80 + (bVar1 & 0x7f);
    }
    param_2[3] = param_2[3] + 1 + uVar10;
  }
  else {
    if (uVar10 < 0xf7) {
      if (uVar10 == 0xf0) goto LAB_802dd754;
    }
    else if (uVar10 == 0xff) {
      bVar1 = *(byte *)param_2[3];
      pbVar11 = (byte *)param_2[3] + 1;
      param_2[3] = (int)pbVar11;
      if (bVar1 == 0x51) {
        bVar1 = *pbVar11;
        while (dVar8 = DAT_80348b60, (bVar1 & 0x80) != 0) {
          iVar12 = param_2[3];
          param_2[3] = iVar12 + 1;
          bVar1 = *(byte *)(iVar12 + 1);
        }
        iVar12 = param_2[3];
        local_20 = 0x43300000;
        param_2[3] = iVar12 + 1;
        fVar7 = DAT_80348b5c;
        fVar4 = DAT_80348b50;
        uVar2 = *(undefined1 *)(iVar12 + 1);
        local_18 = 0x43300000;
        param_2[3] = iVar12 + 2;
        dVar9 = DAT_80348b68;
        uVar3 = *(undefined1 *)(iVar12 + 2);
        param_2[3] = iVar12 + 3;
        fVar6 = DAT_80348b58;
        fVar5 = DAT_80348b54;
        uStack_1c = (uint)CONCAT21(CONCAT11(uVar2,uVar3),*(undefined1 *)(iVar12 + 3));
        param_2[3] = iVar12 + 4;
        fVar4 = fVar4 / (float)((double)CONCAT44(0x43300000,uStack_1c) - dVar8);
        param_2[5] = (int)fVar4;
        uStack_14 = (int)*(short *)(*param_2 + 10) ^ 0x80000000;
        iVar12 = FUN_802558e4((double)(fVar5 * (fVar6 / ((fVar7 / fVar4) /
                                                        (float)((double)CONCAT44(0x43300000,
                                                                                 uStack_14) - dVar9)
                                                        ))));
        param_2[7] = iVar12;
      }
      else if ((bVar1 < 0x51) && (bVar1 == 0x2f)) {
        iVar12 = *param_2;
        *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + -1;
        param_2[9] = 0;
        if (*(int *)(iVar12 + 0xc) == 0) {
          *(undefined4 *)(iVar12 + 0x10) = 1;
        }
      }
      else {
        bVar1 = *(byte *)param_2[3];
        uVar10 = bVar1 & 0x7f;
        while ((bVar1 & 0x80) != 0) {
          iVar12 = param_2[3];
          param_2[3] = iVar12 + 1;
          bVar1 = *(byte *)(iVar12 + 1);
          uVar10 = uVar10 * 0x80 + (bVar1 & 0x7f);
        }
        param_2[3] = param_2[3] + 1 + uVar10;
      }
      goto LAB_802dd988;
    }
    bVar1 = (&DAT_8039c840)[uVar10];
    if (bVar1 == 1) {
      local_27 = *(undefined1 *)param_2[3];
      param_2[3] = param_2[3] + 1;
    }
    else if ((bVar1 != 0) && (bVar1 < 3)) {
      local_27 = *(undefined1 *)param_2[3];
      iVar12 = param_2[3];
      param_2[3] = iVar12 + 1;
      local_26 = *(undefined1 *)(iVar12 + 1);
      param_2[3] = param_2[3] + 1;
    }
    FUN_802dc484(param_1,&local_28);
  }
LAB_802dd988:
  if ((uint)param_2[2] <= (uint)param_2[3]) {
    iVar12 = *param_2;
    *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + -1;
    param_2[9] = 0;
    if (*(int *)(iVar12 + 0xc) == 0) {
      *(undefined4 *)(iVar12 + 0x10) = 1;
    }
  }
  return;
}
