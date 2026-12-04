// ===== 801a9a48 FUN_801a9a48 =====

void FUN_801a9a48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  sbyte sVar6;
  char cVar7;
  float *pfVar5;
  int unaff_r28;
  undefined *puVar8;
  undefined8 uVar9;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = param_9[0xa4];
  if (iVar2 == 0xc) {
    uVar9 = FUN_800d612c(param_9[0x292],param_9,0x15);
    FUN_800975e0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else if (iVar2 == 10) {
    iVar2 = 0;
    puVar8 = &DAT_80471ed0;
    do {
      if ((*(int *)(puVar8 + 0xbf8) != 0) &&
         (piVar3 = (int *)FUN_80090324(*(int *)(puVar8 + 0xbf8),(float *)(param_9 + 0x267)),
         piVar3 != (int *)0x0)) goto LAB_801a9ae0;
      iVar2 = iVar2 + 1;
      puVar8 = puVar8 + 4;
    } while (iVar2 < 0x14);
    piVar3 = (int *)0x0;
LAB_801a9ae0:
    iVar2 = FUN_8008f8e8(piVar3);
    if (iVar2 == 0) {
      FUN_800c4b50(param_9);
    }
    else {
      iVar2 = *piVar3;
      cVar7 = *(char *)(iVar2 + 1);
      if (cVar7 == '\x01') {
        unaff_r28 = *(byte *)(iVar2 + 2) + 0x25;
      }
      else if (cVar7 == '\x02') {
        uVar4 = (uint)*(byte *)(iVar2 + 2);
        if (uVar4 < 0x10) {
          unaff_r28 = uVar4 + 0x37;
        }
        else {
          unaff_r28 = uVar4 + 0x42;
        }
      }
      else if (cVar7 == '\x03') {
        uVar4 = (uint)*(byte *)(iVar2 + 2);
        if ((uVar4 < 0x10) && (4 < uVar4)) {
          unaff_r28 = uVar4 + 0x42;
        }
        else if (uVar4 == 0x11) {
          unaff_r28 = 0x80;
        }
        else if (uVar4 == 0x10) {
          unaff_r28 = 0x7f;
        }
      }
      FUN_8006ba28(param_9,unaff_r28,*(byte *)(iVar2 + 5) & 0x7f,1);
      FUN_80091a28(&DAT_80471ed0,piVar3);
    }
    param_9[0x297] = 1;
  }
  else if (iVar2 == 0xf) {
    iVar2 = *(int *)(param_9[0x292] + 0x74);
    if (iVar2 == 0x2e8) {
      bVar1 = true;
    }
    else {
      sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar2);
      if (((((1 << sVar6 & 0x1fU) == 0) &&
           (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar2), (1 << sVar6 & 0x180000U) == 0)) &&
          (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar2), (1 << sVar6 & 0x400000U) == 0)) &&
         (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar2), (1 << sVar6 & 0x200000U) == 0)) {
        bVar1 = false;
      }
      else {
        cVar7 = FUN_8015f2d0(-0x7fb60e50,iVar2);
        if (cVar7 == '\0') {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
    }
    if (bVar1) {
      puVar8 = FUN_8007d150(DAT_805706e8);
      if (((*(int *)(puVar8 + 4) == 0) || (*(int *)(param_9[0x292] + 0x74) < 0x1c0)) ||
         (0x1c3 < *(int *)(param_9[0x292] + 0x74))) {
        FUN_800d6150(param_9[0x292]);
        local_28 = (float)param_9[0x1e];
        local_24 = param_9[0x1f];
        local_20 = param_9[0x20];
        FUN_802343c8((double)FLOAT_80575a2c,&local_28,&local_28);
        pfVar5 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
        local_1c = *pfVar5;
        local_18 = pfVar5[1];
        local_14 = pfVar5[2];
        FUN_80234380(&local_1c,&local_28,&local_1c);
        (**(code **)(*(int *)param_9[0x292] + 0x50))((int *)param_9[0x292],&local_1c);
        param_9[0x292] = 0;
      }
      else {
        FUN_8010a75c(-0x7fb46260,4);
      }
    }
    else {
      FUN_8010a75c(-0x7fb46260,4);
    }
  }
  return;
}
