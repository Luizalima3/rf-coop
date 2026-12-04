// ===== 8007f238 FUN_8007f238 =====

void FUN_8007f238(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  int local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  uint uStack_24;
  
  uVar14 = FUN_80255a04();
  piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  if (DAT_805711e8 == 0) {
    (**(code **)(*piVar2 + 0xb4))(&local_38,piVar2);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2);
    if (iVar3 == 0) {
      if (*(int **)(iVar10 + 0x2c) == (int *)0x0) {
        FUN_8007f8d8(piVar2,(int *)(iVar10 + 8));
      }
      else {
        piVar8 = (int *)(**(code **)(**(int **)(iVar10 + 0x2c) + 0x28))();
        FUN_8007f8d8(piVar2,piVar8);
      }
      local_54 = FUN_802558e4((double)*(float *)(iVar10 + 0x24));
      local_54 = (**(code **)(*piVar2 + 0xe8))(piVar2,iVar10,param_11,&local_58);
      local_54 = local_54 & 0xffff;
      bVar1 = false;
      iVar3 = (**(code **)(*piVar2 + 0x16c))(piVar2,&local_54);
      if (iVar3 == 0) {
        bVar1 = true;
      }
      else if ((int)(piVar2[0x52] << 7 | (uint)piVar2[0x52] >> 0x19) < 0) {
        bVar1 = true;
      }
      if (!bVar1) {
        dVar12 = FUN_80040a00();
        dVar13 = (double)*(float *)(iVar10 + 0xa4);
        if ((double)(float)((double)FLOAT_8057288c * dVar12) <= dVar13) {
          FUN_800d783c(0x8b,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        else {
          if ((*(uint *)(iVar10 + 0x30) & 0x10000) != 0) {
            if (*(int *)(iVar10 + 0x34) == 4) {
              FUN_8020b414(0,local_54 / 10,param_11,DAT_804863d8);
            }
            else {
              FUN_8020b414(1,local_54 / 10,param_11,DAT_804863d8);
            }
          }
          if ((int)(piVar2[0x52] << 1 | (uint)piVar2[0x52] >> 0x1f) < 0) {
            local_28 = 0x43300000;
            uStack_24 = local_54;
            dVar13 = DOUBLE_80572898;
            local_54 = FUN_802558e4((double)(FLOAT_80572890 *
                                            (float)((double)CONCAT44(0x43300000,local_54) -
                                                   DOUBLE_80572898)));
          }
          bVar1 = false;
          iVar3 = (**(code **)(*piVar2 + 0xe0))(piVar2,local_54);
          if ((piVar2[0x6d] == 0) && (iVar3 == 0)) {
            iVar3 = 1;
            bVar1 = true;
            if ((*(uint *)(iVar10 + 0x30) & 0x40000) != 0) {
              pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
              local_44 = *pfVar4;
              local_40 = pfVar4[1];
              local_3c = pfVar4[2];
              dVar13 = (double)local_3c;
              dVar12 = (double)FUN_80089fc8((double)local_44,dVar13,
                                            &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
              local_40 = (float)dVar12;
              puVar5 = FUN_8007d150(DAT_805706e8);
              FUN_80077cf0((uint *)&local_44,
                           (4U - *(int *)(puVar5 + 0xc) | *(int *)(puVar5 + 0xc) - 4U) >> 0x1f,0);
            }
          }
          else {
            iVar3 = 0;
            if (local_54 == 0) {
              iVar3 = 2;
            }
          }
          iVar6 = FUN_80094a40((int)(piVar2 + 0x7f),local_54);
          if ((*(uint *)(iVar10 + 0x30) & 0x80) != 0) {
            iVar6 = 2;
          }
          uVar11 = *(uint *)(iVar10 + 0x30) & 0x20000;
          uVar7 = FUN_8007f0c4(iVar10,uVar11);
          piVar8 = FUN_800d783c(uVar7,param_11,&DAT_804b15c0,(float *)&DAT_804890c8);
          iVar9 = FUN_8007f03c(iVar10,uVar11);
          if ((piVar8 != (int *)0x0) && (iVar9 != -1)) {
            iVar9 = FUN_8010b43c(&DAT_804b9da0,iVar9);
            piVar8[8] = iVar9;
            piVar8[9] = 0;
          }
          iVar9 = 0;
          if (local_58 < 1) {
            if (local_58 < 0) {
              iVar9 = 1;
            }
          }
          else {
            iVar9 = 2;
          }
          local_50 = local_38;
          local_4c = local_34;
          local_48 = local_30;
          FUN_800d7d2c((double)FLOAT_80572864,dVar13,param_3,param_4,param_5,param_6,param_7,param_8
                       ,local_54 / 100,&local_50,iVar9);
          if (iVar6 == 2) {
            piVar2[0x81] = 0;
          }
          uVar11 = countLeadingZeros(iVar6 + -2);
          uVar7 = FUN_8007f974((int)piVar2);
          (**(code **)(*piVar2 + 0x164))(piVar2,uVar7,uVar11 >> 5,local_54,iVar10);
          if (bVar1) {
            (**(code **)(*piVar2 + 0xb8))(piVar2);
          }
          if (iVar3 != 2) {
            piVar2[0xc2] = (int)FLOAT_80572894;
          }
        }
      }
    }
  }
  FUN_80255a50();
  return;
}
