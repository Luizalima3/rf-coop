// ===== 801ab938 FUN_801ab938 =====

void FUN_801ab938(void)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar8 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iVar4 = *(int *)(iVar1 + 0x1d8);
  if (iVar4 == 3) {
    if (FLOAT_80575ab8 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54)) {
      iVar4 = FUN_80031be0(*(int *)(iVar3 + 0x70),PTR_s_ATK4_L_80570924);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_3c = *(float *)(iVar4 + 0xc);
        local_38 = *(undefined4 *)(iVar4 + 0x1c);
        local_34 = *(undefined4 *)(iVar4 + 0x2c);
        pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        local_48 = *pfVar2;
        local_44 = pfVar2[1];
        local_40 = pfVar2[2];
        dVar7 = FUN_801c3338(iVar3,&local_3c,&local_48,(float *)&DAT_804dc8b0);
        if (((double)FLOAT_80575a50 < dVar7) && (dVar7 <= (double)FLOAT_80575abc)) {
          *(float *)(iVar1 + 0x1d4) = (float)dVar7;
        }
      }
      *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
    }
  }
  else if (iVar4 < 3) {
    if (iVar4 == 1) {
      if (FLOAT_80575aac <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54)) {
        iVar4 = FUN_80031be0(*(int *)(iVar3 + 0x70),PTR_s_ATK4_R_80570920);
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar4 + 0x50);
          local_24 = *(float *)(iVar4 + 0xc);
          local_20 = *(undefined4 *)(iVar4 + 0x1c);
          local_1c = *(undefined4 *)(iVar4 + 0x2c);
          pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
          local_30 = *pfVar2;
          local_2c = pfVar2[1];
          local_28 = pfVar2[2];
          dVar7 = FUN_801c3338(iVar3,&local_24,&local_30,(float *)&DAT_804dc8b0);
          if ((dVar7 < (double)FLOAT_80575a50) && ((double)FLOAT_80575ab0 <= dVar7)) {
            *(float *)(iVar1 + 0xec) = (float)dVar7;
          }
        }
        *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
      }
    }
    else if (iVar4 < 1) {
      if ((-1 < iVar4) && (FLOAT_80575aa8 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54))) {
        *(int *)(iVar1 + 0x1d8) = iVar4 + 1;
      }
    }
    else if (FLOAT_80575ab4 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54)) {
      FUN_8010a75c(-0x7fb46260,0x245a);
      *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
    }
  }
  else if (iVar4 == 5) {
    if (FLOAT_80575ac4 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54)) {
      iVar6 = iVar1 + 8;
      iVar5 = 0;
      iVar4 = iVar1;
      do {
        if (*(int *)(iVar4 + 0x50) != 0) {
          FUN_80070068(iVar6);
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xe8;
        iVar4 = iVar4 + 0xe8;
      } while (iVar5 < 2);
      *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
    }
  }
  else if ((iVar4 < 5) && (FLOAT_80575ac0 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54))) {
    FUN_8010a75c(-0x7fb46260,0x245a);
    *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
  }
  countLeadingZeros(*(undefined4 *)(iVar3 + 0x110));
  FUN_80255a58();
  return;
}
