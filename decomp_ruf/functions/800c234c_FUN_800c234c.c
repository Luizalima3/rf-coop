// ===== 800c234c FUN_800c234c =====

int FUN_800c234c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined *puVar5;
  sbyte sVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  double dVar10;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_25;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar8 = 0;
  local_14 = FLOAT_80572eac;
  local_18 = FLOAT_80572eac;
  local_1c = FLOAT_80572eac;
  uVar9 = FUN_80146494(param_9);
  uVar2 = FUN_800c79d0();
  if ((uVar2 != 0) && (iVar3 = FUN_800c3afc((int)param_9), iVar3 != 0)) {
    FUN_800bfac4(param_9);
    return 0xd;
  }
  uVar2 = FUN_800c7b7c();
  if ((uVar2 != 0) && (iVar3 = FUN_800c3c88((int)param_9), iVar3 != 0)) {
    FUN_800bfbb0(param_9);
    return 0xe;
  }
  uVar2 = FUN_800c8040();
  if ((uVar2 != 0) && (iVar3 = FUN_800c4854(param_9), iVar3 != 0)) {
    local_28 = (ushort)*(undefined4 *)(param_9[0x292] + 0x74);
    local_26 = *(undefined1 *)(param_9[0x292] + 0x79);
    local_25 = *(undefined1 *)(param_9[0x292] + 0x78);
    iVar3 = FUN_80082354(&local_28);
    if (iVar3 == 0) {
      pwVar4 = FUN_801412f8(0xb,0x12,(int *)0x0);
      FUN_80052ea0((int)pwVar4,2,0xffffffff,0,0x80,0,3);
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8006c418((int)param_9);
      iVar8 = 0x11;
      param_9[0x296] = 0x11;
      FUN_800bfee8(param_9);
    }
    return iVar8;
  }
  uVar2 = FUN_800c7e94();
  if ((uVar2 != 0) && (iVar8 = FUN_800c4090((int)param_9), iVar8 != 0)) {
    param_11 = FUN_800c69d4();
    iVar8 = FUN_8006c48c(param_9,0,param_11);
    if (iVar8 != 0) {
      return iVar8;
    }
  }
  iVar8 = 0;
  uVar2 = FUN_800c791c();
  if (((uVar2 != 0) && (iVar3 = FUN_800c3a3c((int)param_9), iVar3 != 0)) &&
     (iVar3 = FUN_80091990(-0x7fb8e130,(float *)(param_9 + 0x267)), iVar3 != 0)) {
    FUN_800bfcac(param_9);
    return 10;
  }
  uVar2 = FUN_800c7868();
  if ((uVar2 == 0) || (iVar3 = FUN_800c397c((int)param_9), iVar3 == 0)) {
    iVar3 = FUN_800c6cb4();
    if (((iVar3 != 0) && (iVar3 = FUN_800c3320((int)param_9), iVar3 != 0)) &&
       ((iVar3 = FUN_800c2b0c((int)param_9), iVar3 != 5 ||
        (puVar5 = FUN_8007d150(DAT_805706e8), *(int *)(puVar5 + 4) != 1)))) {
      iVar8 = FUN_800c6e50();
      if ((iVar8 == 0) || (iVar8 = FUN_800c341c((int)param_9), iVar8 == 0)) {
        iVar8 = FUN_800c2e14(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0
                             ,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else {
        iVar8 = FUN_800c2c48(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0
                             ,param_11,param_12,param_13,param_14,param_15,param_16);
        if (iVar8 == 0) {
          iVar8 = FUN_800c2e14(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                               ,0,param_11,param_12,param_13,param_14,param_15,param_16);
        }
      }
      return iVar8;
    }
  }
  else {
    iVar3 = *(int *)(param_9[0x292] + 0x74);
    if ((iVar3 < 0x1c0) || (0x1c3 < iVar3)) {
      if (iVar3 == 0x2e8) {
        bVar1 = true;
      }
      else {
        sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar3);
        if (((((1 << sVar6 & 0x1fU) == 0) &&
             (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar3), (1 << sVar6 & 0x180000U) == 0)) &&
            (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar3), (1 << sVar6 & 0x400000U) == 0)) &&
           (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar3), (1 << sVar6 & 0x200000U) == 0)) {
          bVar1 = false;
        }
        else {
          cVar7 = FUN_8015f2d0(-0x7fb60e50,iVar3);
          if (cVar7 == '\0') {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
      }
      if (bVar1) {
        iVar8 = 0xf;
        FUN_800bfa64(param_9);
        goto LAB_800c28f4;
      }
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      puVar5 = FUN_8007d150(DAT_805706e8);
      if ((*(int *)(puVar5 + 4) == 0) && (DAT_805706e8 < 9)) {
        iVar8 = 0x14;
        FUN_800c00d8(param_9);
        FUN_8017dc34(-0x7fb8a1dc);
        goto LAB_800c28f4;
      }
      FUN_8010a75c(-0x7fb46260,4);
    }
  }
  iVar3 = FUN_800c68f0(param_9,&local_1c,&local_24,&local_20);
  if (iVar3 == 0) {
    if (param_10 == 0) {
      if (param_9[0xa6] == 1) {
        dVar10 = (double)(**(code **)(*param_9 + 0x2c))(param_9);
        if ((dVar10 <= (double)FLOAT_80572ed8) || ((double)FLOAT_80572ecc < dVar10)) {
          if ((dVar10 <= (double)FLOAT_80572ecc) || ((double)FLOAT_80572edc < dVar10)) {
            if ((dVar10 <= (double)FLOAT_80572ee4) || ((double)FLOAT_80572ed8 < dVar10)) {
              dVar10 = (double)FLOAT_80572ec0;
            }
            else {
              dVar10 = (double)FLOAT_80572ee8;
            }
          }
          else {
            dVar10 = (double)FLOAT_80572ee0;
          }
        }
        else {
          dVar10 = (double)FLOAT_80572eac;
        }
        (**(code **)(*param_9 + 0x24))(dVar10,param_9);
        FUN_800bfc9c(param_9);
      }
      else {
        FUN_800bf1d4((double)FLOAT_80572ea8,param_9,1,0);
      }
    }
    else {
      FUN_800bf1d4((double)FLOAT_80572ea8,param_9,1,0);
    }
  }
  else {
    (**(code **)(*param_9 + 0x1c))(param_9,&local_1c);
    (**(code **)(*param_9 + 0x24))((double)local_24,param_9);
    FUN_800c05d0(param_9,local_20);
    iVar8 = 1;
  }
LAB_800c28f4:
  return iVar8;
}
