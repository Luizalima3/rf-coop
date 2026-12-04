// ===== 800a0144 FUN_800a0144 =====

undefined4
FUN_800a0144(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  char local_48;
  byte local_47;
  byte local_46 [2];
  undefined4 local_44;
  undefined4 local_40;
  byte *local_3c;
  byte *local_38 [5];
  
  uVar5 = 0;
  local_38[0] = (byte *)*param_6 + 1;
  uVar2 = FUN_800a012c(local_46,&local_47,(uint)*(byte *)*param_6);
  pbVar1 = local_38[0];
  if ((char)uVar2 == '\0') goto LAB_800a0264;
  local_3c = local_38[0];
  iVar3 = FUN_8009f9a8(&local_3c,(uint)local_46[0]);
  if ((char)iVar3 == '\0') goto LAB_800a0264;
  local_38[0] = local_3c;
  iVar3 = FUN_8009f9a8(local_38,(uint)local_47);
  if ((char)iVar3 == '\0') goto LAB_800a0264;
  if (local_46[0] == 1) {
LAB_800a01e8:
    cVar4 = '\x01';
  }
  else {
    if (local_47 == 1) goto LAB_800a01e8;
    cVar4 = '\0';
  }
  local_48 = '\0';
  iVar3 = FUN_8009fa14(&local_40,&local_48,param_4,param_5,pbVar1,(uint)local_46[0],cVar4);
  if ((char)iVar3 != '\0') {
    iVar3 = FUN_8009fa14(&local_44,&local_48,param_4,param_5,local_3c,(uint)local_47,cVar4);
    if ((char)iVar3 != '\0') {
      uVar5 = 1;
      *param_1 = local_48;
      *param_2 = local_40;
      *param_3 = local_44;
    }
  }
LAB_800a0264:
  *param_6 = local_38[0];
  return uVar5;
}
