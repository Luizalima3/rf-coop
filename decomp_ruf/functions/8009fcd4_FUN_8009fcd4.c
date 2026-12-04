// ===== 8009fcd4 FUN_8009fcd4 =====

undefined4 FUN_8009fcd4(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *local_28 [5];
  
  iVar3 = (*(code *)param_2[2])(param_3);
  iVar4 = (*(code *)param_2[2])(param_3 + 4);
  if (iVar4 != 0) {
    local_28[0] = (byte *)(param_1[5] + iVar4);
LAB_8009fdd0:
    if (iVar3 != 0) {
      uVar2 = countLeadingZeros((*local_28[0] & 0x80) - 0x80);
      cVar1 = (char)(uVar2 >> 5);
      uVar5 = FUN_8009fdf0(param_1,param_2,local_28);
      if ((char)uVar5 == '\0') {
        if (cVar1 == '\0') {
          return 0;
        }
        iVar3 = iVar3 + -1;
      }
      else if (cVar1 == '\0') {
        iVar3 = iVar3 + -1;
      }
      else {
        do {
          if (iVar3 == 0) break;
          uVar2 = countLeadingZeros((*local_28[0] & 0x80) - 0x80);
          FUN_8009fdf0(param_1,param_2,local_28);
          iVar3 = iVar3 + -1;
        } while ((char)(uVar2 >> 5) != '\0');
      }
      goto LAB_8009fdd0;
    }
  }
  return 1;
}
