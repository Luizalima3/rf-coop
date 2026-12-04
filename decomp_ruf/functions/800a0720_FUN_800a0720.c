// ===== 800a0720 FUN_800a0720 =====

undefined4 FUN_800a0720(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int unaff_r23;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  char local_38 [4];
  undefined4 local_34;
  byte *local_30;
  byte *local_2c [2];
  
  uVar9 = 0;
  pbVar6 = (byte *)*param_4;
  pbVar10 = pbVar6 + 1;
  uVar7 = *pbVar6 >> 2 & 3;
  uVar8 = *pbVar6 & 3;
  local_30 = pbVar10;
  local_2c[0] = pbVar10;
  iVar3 = FUN_8009f9a8(&local_30,uVar7);
  if ((char)iVar3 == '\0') goto LAB_800a08c8;
  local_2c[0] = local_30;
  iVar3 = FUN_8009f9a8(local_2c,uVar8);
  if ((char)iVar3 == '\0') goto LAB_800a08c8;
  if (uVar7 == 3) {
    bVar2 = *pbVar10;
    bVar1 = (bVar2 & 0x80) == 0;
    if (bVar1) {
      local_38[0] = '\x01';
    }
    else {
      local_38[0] = -1;
    }
    uVar7 = (uint)!bVar1;
    uVar5 = bVar2 >> 5 & 3;
    uVar4 = uVar5 + 1;
    if (uVar4 == 3) {
      pbVar10 = (byte *)(*(code *)param_3[1])(pbVar6 + 2);
    }
    else if (uVar4 < 3) {
      if ((uVar4 == 1) || (uVar5 == 0xffffffff)) {
LAB_800a082c:
        pbVar10 = (byte *)(uint)pbVar6[2];
      }
      else {
        uVar4 = (*(code *)*param_3)(pbVar6 + 2);
        pbVar10 = (byte *)(uVar4 & 0xffff);
      }
    }
    else {
      if (4 < uVar4) goto LAB_800a082c;
      pbVar10 = (byte *)(*(code *)param_3[2])(pbVar6 + 2);
    }
    unaff_r23 = (bVar2 & 0x1f) + 1;
  }
  else if ((uVar7 < 3) && (1 < uVar7)) {
    local_38[0] = -1;
    uVar7 = 1;
    uVar4 = (*(code *)*param_3)(pbVar10);
    pbVar10 = (byte *)(uVar4 & 0xffff);
    unaff_r23 = 0;
  }
  iVar3 = FUN_8009fa14(&local_34,local_38,param_2,param_3,local_30,uVar8,'\0');
  if ((char)iVar3 != '\0') {
    uVar9 = 1;
    *param_1 = local_38[0];
    param_1[1] = (char)uVar7;
    *(byte **)(param_1 + 4) = pbVar10;
    *(int *)(param_1 + 8) = unaff_r23;
    *(undefined4 *)(param_1 + 0xc) = local_34;
  }
LAB_800a08c8:
  *param_4 = local_2c[0];
  return uVar9;
}
