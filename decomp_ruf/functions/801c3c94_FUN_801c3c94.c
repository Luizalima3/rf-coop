// ===== 801c3c94 FUN_801c3c94 =====

/* WARNING: Removing unreachable block (ram,0x801c3f14) */
/* WARNING: Removing unreachable block (ram,0x801c3f0c) */
/* WARNING: Removing unreachable block (ram,0x801c3cac) */
/* WARNING: Removing unreachable block (ram,0x801c3ca4) */

undefined4 FUN_801c3c94(int param_1,int *param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_44 = *pfVar5;
  local_40 = pfVar5[1];
  local_3c = pfVar5[2];
  FUN_802343a4(&local_44,pfVar4,&local_44);
  bVar2 = false;
  if (((FLOAT_80575cfc == local_44) && (FLOAT_80575cfc == local_40)) && (FLOAT_80575cfc == local_3c)
     ) {
    bVar2 = true;
  }
  if (!bVar2) {
    FUN_802343e4(&local_44,&local_44);
  }
  local_48 = FLOAT_80575cfc;
  local_4c = FLOAT_80575cfc;
  local_50 = FLOAT_80575cfc;
  local_54 = FLOAT_80575cfc;
  local_58 = FLOAT_80575cfc;
  local_5c = FLOAT_80575cfc;
  FUN_801c3208((int)param_2,&local_50);
  FUN_801c3228((int)param_2,&local_5c);
  dVar9 = (double)(local_48 * local_3c + local_50 * local_44 + local_4c * local_40);
  if (FLOAT_80575cfc <= local_54 * local_3c + local_5c * local_44 + local_58 * local_40) {
    fVar1 = FLOAT_80575d44;
  }
  else {
    fVar1 = FLOAT_80575cd8;
  }
  dVar8 = (double)fVar1;
  dVar7 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  if (dVar9 <= (double)FLOAT_8057094c) {
    if (dVar9 < (double)FLOAT_80575d18) {
      (**(code **)(*param_2 + 0x24))
                ((double)(float)((double)FLOAT_80570948 * -dVar8 + dVar7),param_2);
    }
  }
  else {
    (**(code **)(*param_2 + 0x24))((double)(float)((double)FLOAT_80570948 * dVar8 + dVar7),param_2);
  }
  local_60 = FLOAT_80575cfc;
  local_64 = FLOAT_80575cfc;
  local_68 = FLOAT_80575cfc;
  FUN_801c3208((int)param_2,&local_68);
  FUN_802343c8((double)(FLOAT_80570944 * (float)param_2[0x34e] * (float)param_2[7]),&local_68,
               &local_68);
  param_2[0x5f] = (int)local_68;
  param_2[0x60] = (int)local_64;
  param_2[0x61] = (int)local_60;
  if (param_2[0x44] != 0) {
    iVar3 = *(int *)(param_1 + 8) + -1;
    *(int *)(param_1 + 8) = iVar3;
    if (iVar3 < 1) {
      return 0;
    }
    uVar6 = (**(code **)(*param_2 + 0x20c))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575cfc,param_2,uVar6,0,1);
  }
  return 1;
}
