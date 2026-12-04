// ===== 801d9c60 FUN_801d9c60 =====

/* WARNING: Removing unreachable block (ram,0x801da388) */
/* WARNING: Removing unreachable block (ram,0x801d9c70) */

void FUN_801d9c60(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  bool bVar9;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  int iVar10;
  double dVar11;
  double dVar12;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  iVar5 = (**(code **)(*DAT_804863d8 + 0x28))();
  fVar3 = FLOAT_80576148;
  fVar1 = FLOAT_80576144;
  fVar2 = FLOAT_805760f4;
  iVar10 = param_1[0x33f];
  fVar4 = *(float *)(iVar5 + 8);
  switch(iVar10) {
  case 0:
    fVar2 = (float)param_1[0xb6];
    if (fVar2 <= FLOAT_805760e8) {
      if (fVar2 <= FLOAT_805760f0) {
        fVar2 = FLOAT_805760ec + fVar2;
      }
    }
    else {
      fVar2 = fVar2 - FLOAT_805760ec;
    }
    param_1[0x67] = (int)fVar2;
    param_1[0x62] = (int)fVar1;
    bVar9 = FUN_8007ef78(param_1);
    if (bVar9) {
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0x36a] = 0;
      param_1[0xac] = 1;
    }
    break;
  case 1:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
    break;
  case 2:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
    break;
  case 4:
    fVar1 = (float)param_1[0xb6];
    if (fVar1 <= FLOAT_805760e8) {
      if (fVar1 <= FLOAT_805760f0) {
        fVar1 = FLOAT_805760ec + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805760ec;
    }
    param_1[0x67] = (int)fVar1;
    param_1[0x62] = (int)fVar2;
    if (0 < param_1[0x340]) {
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
    }
    break;
  case 6:
    pfVar7 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_3c = pfVar7[1];
    local_38 = pfVar7[2];
    if (param_1[0x369] == 0) {
      local_40 = FLOAT_8057614c;
    }
    else {
      local_40 = FLOAT_8057614c * FLOAT_805760d8 * (float)param_1[0x37c];
    }
    local_40 = *pfVar7 - local_40;
    if (local_40 < (float)param_1[0x354]) {
      FUN_801d98ec(param_1,0);
      local_3c = FLOAT_80576150;
      *(undefined1 *)(param_1 + 0x344) = 4;
      local_40 = (float)param_1[0x351];
      local_38 = (float)param_1[0x353];
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
      FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576118,(double)FLOAT_805760dc,
                   (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      FUN_8010a74c(-0x7fb46260,0xfba);
      if ((param_1[0x36b] != -1) && (uVar6 = FUN_80121060(-0x7fb46180,param_1[0x36b]), uVar6 != 0))
      {
        FUN_801206f4(-0x7fb46180,param_1[0x36b]);
        param_1[0x36b] = -1;
      }
    }
    param_1[0x21] = (int)local_40;
    param_1[0x22] = (int)local_3c;
    param_1[0x23] = (int)local_38;
    param_1[1] = (int)local_40;
    param_1[2] = (int)local_3c;
    param_1[3] = (int)local_38;
    break;
  case 7:
    pfVar7 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_48 = pfVar7[1];
    local_44 = pfVar7[2];
    if (param_1[0x369] == 0) {
      local_4c = FLOAT_8057614c;
    }
    else {
      local_4c = FLOAT_8057614c * FLOAT_805760d8 * (float)param_1[0x37c];
    }
    local_4c = *pfVar7 + local_4c;
    if ((float)param_1[0x357] < local_4c) {
      FUN_801d98ec(param_1,0);
      local_48 = FLOAT_80576150;
      *(undefined1 *)(param_1 + 0x344) = 4;
      local_4c = (float)param_1[0x351];
      local_44 = (float)param_1[0x353];
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
      FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576118,(double)FLOAT_805760dc,
                   (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      FUN_8010a74c(-0x7fb46260,0xfba);
      if ((param_1[0x36b] != -1) && (uVar6 = FUN_80121060(-0x7fb46180,param_1[0x36b]), uVar6 != 0))
      {
        FUN_801206f4(-0x7fb46180,param_1[0x36b]);
        param_1[0x36b] = -1;
      }
    }
    param_1[0x21] = (int)local_4c;
    param_1[0x22] = (int)local_48;
    param_1[0x23] = (int)local_44;
    param_1[1] = (int)local_4c;
    param_1[2] = (int)local_48;
    param_1[3] = (int)local_44;
    break;
  case 8:
    piVar8 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
    fVar2 = FLOAT_80576090;
    iVar10 = *piVar8;
    iVar5 = piVar8[2];
    if (0 < param_1[0x340]) {
      param_1[0x21] = iVar10;
      param_1[0x22] = (int)fVar2;
      param_1[0x23] = iVar5;
      param_1[1] = iVar10;
      param_1[2] = (int)fVar2;
      param_1[3] = iVar5;
      FUN_801daeb8(param_1,param_1[0x33f]);
      *(float *)(param_1[0x1c] + 0x54) = FLOAT_80576090;
      param_1[0xac] = 1;
    }
    break;
  case 9:
    bVar9 = FUN_8007ef78(param_1);
    if (bVar9) {
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
    }
    break;
  case 10:
    if (0 < param_1[0x340]) {
      *(byte *)(param_1 + 0x344) = *(byte *)((int)param_1 + 0xd11);
      (**(code **)(*param_1 + 0x1c))
                (param_1,param_1 + (uint)*(byte *)((int)param_1 + 0xd11) * 3 + 0x345);
      FUN_801daeb8(param_1,param_1[0x33f]);
      if ((param_1[0x36b] != -1) && (uVar6 = FUN_80121060(-0x7fb46180,param_1[0x36b]), uVar6 != 0))
      {
        FUN_801206f4(-0x7fb46180,param_1[0x36b]);
        param_1[0x36b] = -1;
      }
      param_1[0x37d] = 0;
      param_1[0xac] = 1;
    }
    break;
  case 0xc:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
    break;
  case 0xd:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
    break;
  case 0xe:
    fVar2 = (float)param_1[0xb6];
    if (fVar2 <= FLOAT_805760e8) {
      if (fVar2 <= FLOAT_805760f0) {
        fVar2 = FLOAT_805760ec + fVar2;
      }
    }
    else {
      fVar2 = fVar2 - FLOAT_805760ec;
    }
    param_1[0x67] = (int)fVar2;
    param_1[0x62] = (int)fVar1;
    if (fVar4 <= fVar3) {
      dVar12 = (double)*(float *)(param_1[0x1c] + 0x54);
      dVar11 = FUN_80064f9c((int)param_1);
      if ((int)dVar12 == (int)dVar11 + -2) {
        FUN_801daeb8(param_1,param_1[0x33f]);
        param_1[0xac] = 1;
        if ((int *)param_1[0x35a] != (int *)0x0) {
          FUN_80157f30((int *)param_1[0x35a]);
          param_1[0x35a] = 0;
        }
        DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
      }
    }
    break;
  case 0xf:
    fVar1 = (float)param_1[0xb6];
    if (fVar1 <= FLOAT_805760e8) {
      if (fVar1 <= FLOAT_805760f0) {
        fVar1 = FLOAT_805760ec + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805760ec;
    }
    param_1[0x67] = (int)fVar1;
    param_1[0x62] = (int)fVar2;
    if (0 < param_1[0x340]) {
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
    }
    break;
  case 0x10:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
  }
  return;
}
