// ===== 800d1cf8 FUN_800d1cf8 =====

/* WARNING: Removing unreachable block (ram,0x800d1f48) */
/* WARNING: Removing unreachable block (ram,0x800d1f40) */
/* WARNING: Removing unreachable block (ram,0x800d1d10) */
/* WARNING: Removing unreachable block (ram,0x800d1d08) */

int FUN_800d1cf8(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  float local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 2;
  iVar4 = FUN_800d1f6c();
  if ((iVar4 != 0) || (iVar4 = FUN_800d1f6c(), iVar4 != 0)) {
    iVar6 = 1;
  }
  if ((iVar6 == 0) && (*(int *)(param_1 + 0x20) != 0)) {
    local_88 = FLOAT_805730d4;
    local_8c = FLOAT_805730d4;
    local_90 = FLOAT_805730d4;
    local_50 = FLOAT_805730d4;
    local_54 = FLOAT_805730d4;
    local_58 = FLOAT_805730d4;
    local_98 = 0;
    local_84 = DAT_804890c8;
    local_80 = DAT_804890cc;
    local_7c = DAT_804890d0;
    local_64 = DAT_804890c8;
    local_60 = DAT_804890cc;
    local_5c = DAT_804890d0;
    local_34 = 0;
    local_3c = 0;
    local_38 = 0;
    local_94 = FLOAT_805730d8;
    local_40 = FLOAT_805730d4;
    local_44 = FLOAT_805730d4;
    local_48 = FLOAT_805730d4;
    local_4c = FLOAT_805730d4;
    local_6c = FLOAT_805730d4;
    local_70 = FLOAT_805730d4;
    local_74 = FLOAT_805730d4;
    local_78 = FLOAT_805730d4;
    pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_a4 = *pfVar5;
    local_a0 = pfVar5[1];
    local_9c = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x30))();
    local_b0 = *pfVar5;
    local_ac = pfVar5[1];
    local_a8 = pfVar5[2];
    iVar4 = FUN_800ca994((double)(float)DAT_804863d8[0x2c],
                         (float *)(*(int *)(param_1 + 0x20) + 0xac),&local_98,&local_b0,&local_a4);
    if (iVar4 != 0) {
      local_bc = DAT_804890d4;
      local_b8 = DAT_804890d8;
      local_b4 = DAT_804890dc;
      dVar7 = thunk_FUN_80262c78((double)local_94);
      FUN_802343c8((double)(FLOAT_805730dc + (float)dVar7),&local_bc,&local_bc);
      dVar7 = (double)(**(code **)(**(int **)(param_1 + 0x20) + 0x2c))();
      fVar3 = local_b4;
      fVar2 = local_bc;
      dVar8 = FUN_80262704(dVar7);
      dVar8 = (double)(float)dVar8;
      dVar7 = FUN_80262b10(dVar7);
      piVar1 = DAT_804863d8;
      DAT_804863d8[0x24] =
           (int)(float)((double)fVar2 * dVar8 +
                       (double)(float)((double)fVar3 * (double)(float)dVar7));
      piVar1[0x25] = local_b8;
      piVar1[0x26] = (int)(float)((double)fVar2 * -(double)(float)dVar7 +
                                 (double)(float)((double)fVar3 * dVar8));
    }
  }
  return iVar6;
}
