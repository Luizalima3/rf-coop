// ===== 8011f560 FUN_8011f560 =====

int FUN_8011f560(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar1 = countLeadingZeros(param_2);
  piVar3 = (int *)((int)local_78 + (uVar1 >> 3 & 0x1ffffffc));
  iVar2 = 0;
  local_78[0] = DAT_80339698;
  local_78[1] = DAT_8033969c;
  local_78[2] = DAT_803396a0;
  local_78[3] = DAT_803396a4;
  local_68 = DAT_803396a8;
  local_64 = DAT_803396ac;
  local_60 = DAT_803396b0;
  local_5c = DAT_803396b4;
  local_58 = DAT_803396b8;
  local_54 = DAT_803396bc;
  local_50 = DAT_803396c0;
  local_4c = DAT_803396c4;
  local_48 = DAT_803396c8;
  local_44 = DAT_803396cc;
  local_40 = DAT_803396d0;
  local_3c = DAT_803396d4;
  iVar4 = 8;
  do {
    if (param_1 == *piVar3) {
      return local_78[iVar2 - ((int)(-param_2 | param_2) >> 0x1f)];
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return param_1;
}
