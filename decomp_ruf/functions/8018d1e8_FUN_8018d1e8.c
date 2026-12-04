// ===== 8018d1e8 FUN_8018d1e8 =====

/* WARNING: Removing unreachable block (ram,0x8018d4d0) */
/* WARNING: Removing unreachable block (ram,0x8018d4c8) */
/* WARNING: Removing unreachable block (ram,0x8018d200) */
/* WARNING: Removing unreachable block (ram,0x8018d1f8) */

void FUN_8018d1e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar7;
  float *pfVar5;
  undefined4 *puVar6;
  int extraout_r4;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  float local_7c;
  undefined4 local_78;
  float local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_80255a08();
  uVar8 = 10;
  if (extraout_r4 == 0) {
    iVar4 = FUN_80097da4();
    cVar7 = FUN_800ed39c(*(int *)(iVar4 + 0xc),0,0xe7);
    iVar4 = (int)cVar7;
  }
  else if (extraout_r4 == 1) {
    iVar4 = FUN_80097da4();
    cVar7 = FUN_800ed39c(*(int *)(iVar4 + 0xc),0,0x61);
    iVar4 = (int)cVar7;
    uVar8 = 0;
  }
  else {
    iVar4 = FUN_80097da4();
    cVar7 = FUN_800ed39c(*(int *)(iVar4 + 0xc),0,0xd7);
    iVar4 = (int)cVar7;
  }
  piVar1 = DAT_804863d8;
  if (param_3 == 0) {
    (**(code **)(*DAT_804863d8 + 0x98))(DAT_804863d8);
    (**(code **)(*piVar1 + 0x54))((double)FLOAT_805752e8,piVar1,iVar4,1,0);
  }
  else if ((DAT_804863d8[0x40] != iVar4) || (param_4 != 0)) {
    local_7c = DAT_804890d4;
    local_78 = DAT_804890d8;
    local_74 = DAT_804890dc;
    dVar9 = (double)(**(code **)(*DAT_804863d8 + 0x2c))(DAT_804863d8);
    fVar3 = local_74;
    fVar2 = local_7c;
    dVar10 = FUN_80262704(dVar9);
    dVar10 = (double)(float)dVar10;
    dVar9 = FUN_80262b10(dVar9);
    local_7c = (float)((double)fVar2 * dVar10 +
                      (double)(float)((double)fVar3 * (double)(float)dVar9));
    local_74 = (float)((double)fVar2 * -(double)(float)dVar9 +
                      (double)(float)((double)fVar3 * dVar10));
    FUN_802343c8((double)FLOAT_8057531c,&local_7c,&local_7c);
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
    FUN_80234380(&local_7c,pfVar5,&local_7c);
    local_6c = DAT_8033aa1c;
    local_68 = DAT_8033aa20;
    local_64 = DAT_8033aa24;
    local_60 = DAT_8033aa28;
    local_5c = DAT_8033aa2c;
    local_58 = (float)DAT_8033aa30;
    local_54 = DAT_8033aa34;
    local_50 = (float)DAT_8033aa38;
    local_4c = (float)DAT_8033aa3c;
    local_48 = (float)DAT_8033aa40;
    local_44 = DAT_8033aa44;
    local_40 = DAT_8033aa48;
    local_70 = iVar4;
    puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
    local_64 = *puVar6;
    iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1);
    local_60 = *(undefined4 *)(iVar4 + 4);
    iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1);
    local_5c = *(undefined4 *)(iVar4 + 8);
    local_58 = local_7c;
    local_54 = local_78;
    local_50 = local_74;
    dVar9 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
    local_4c = (float)dVar9;
    dVar9 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
    local_48 = (float)dVar9;
    local_40 = uVar8;
    (**(code **)(*piVar1 + 0x9c))(piVar1,&local_70,1);
  }
  FUN_80255a54();
  return;
}
