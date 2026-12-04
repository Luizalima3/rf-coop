// ===== 801ac088 FUN_801ac088 =====

/* WARNING: Removing unreachable block (ram,0x801ac260) */
/* WARNING: Removing unreachable block (ram,0x801ac098) */

uint FUN_801ac088(int param_1,int *param_2)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (*(int *)(param_1 + 0xec) == 0) {
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_2c = *pfVar2;
    local_28 = pfVar2[1];
    local_24 = pfVar2[2];
    dVar4 = FUN_801c3248(param_2,&local_2c,(float *)&DAT_804dc8b0);
    dVar5 = (double)(float)(dVar4 * (double)FLOAT_80575ac8);
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar5 + dVar4),param_2);
    if (FLOAT_80575acc <= *(float *)(param_2[0x1c] + 0x54)) {
      FUN_8010a75c(-0x7fb46260,0x2456);
      pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_38 = *pfVar2;
      local_34 = pfVar2[1];
      local_30 = pfVar2[2];
      local_3c = FLOAT_80575a50;
      local_40 = FLOAT_80575a50;
      local_44 = FLOAT_80575a50;
      FUN_801c3208((int)param_2,&local_44);
      local_68 = DAT_804890ec;
      local_64 = DAT_804890f0;
      local_60 = DAT_804890f4;
      FUN_802343c8((double)FLOAT_80575ac4,&local_68,&local_68);
      local_5c = local_44;
      local_58 = local_40;
      local_54 = local_3c;
      FUN_802343c8((double)FLOAT_80575ad0,&local_5c,&local_5c);
      local_50 = local_5c;
      local_4c = local_58;
      local_48 = local_54;
      FUN_80234380(&local_50,&local_68,&local_50);
      FUN_80234380(&local_38,&local_50,&local_38);
      iVar3 = FUN_801c151c();
      if (iVar3 != 0) {
        FUN_801c15f4(iVar3,&local_38,&local_44);
      }
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
    }
  }
  uVar1 = countLeadingZeros(param_2[0x44]);
  return uVar1 >> 5;
}
