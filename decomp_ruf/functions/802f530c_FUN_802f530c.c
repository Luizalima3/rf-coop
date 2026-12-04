// ===== 802f530c FUN_802f530c =====

int FUN_802f530c(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  
  if (*param_1 == 0) {
    iVar2 = 0;
  }
  else if ((param_2 < 0) || (*(int *)(param_1[1] + 8) <= param_2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[1] + param_2 * 8;
    pbVar3 = (byte *)(iVar2 + 0xc);
    cVar1 = *(char *)(iVar2 + 0xd);
    if (cVar1 == '\x04') {
      iVar2 = 0;
    }
    else if ((cVar1 == '\x01') ||
            (pbVar3 = FUN_802f55bc((int)param_1,pbVar3,param_3), pbVar3 != (byte *)0x0)) {
      if (pbVar3[1] == 4) {
        iVar2 = 0;
      }
      else if ((pbVar3[1] == 1) ||
              (pbVar3 = FUN_802f55bc((int)param_1,pbVar3,param_4), pbVar3 != (byte *)0x0)) {
        if (pbVar3[1] == 1) {
          iVar2 = FUN_8030e93c((uint)*pbVar3,*(int *)(pbVar3 + 4),param_1[1] + 8);
        }
        else {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
