// ===== 802584d4 FUN_802584d4 =====

void FUN_802584d4(double param_1,int param_2,char *param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = (int)*(short *)(param_2 + 2);
  FUN_80258370(param_1,param_3);
  if ((byte)param_3[5] < 10) {
    if (0x24 < iVar5) {
      iVar5 = 0x24;
    }
    if ((0 < iVar5) && (iVar5 < (int)(uint)(byte)param_3[4])) {
      if ((byte)param_3[iVar5 + 5] < 6) {
        if ((byte)param_3[iVar5 + 5] < 5) {
          iVar3 = -1;
        }
        else {
          pcVar2 = param_3 + iVar5 + 6;
          iVar3 = (int)(param_3 + (byte)param_3[4] + 5) - (int)pcVar2;
          if (pcVar2 < param_3 + (byte)param_3[4] + 5) {
            do {
              if (*pcVar2 != '\0') {
                iVar3 = 1;
                goto LAB_8025859c;
              }
              pcVar2 = pcVar2 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          iVar3 = -1;
          if ((param_3[iVar5 + 4] & 1U) != 0) {
            iVar3 = 1;
          }
        }
      }
      else {
        iVar3 = 1;
      }
LAB_8025859c:
      param_3[4] = (char)iVar5;
      if (-1 < iVar3) {
        pbVar4 = (byte *)(param_3 + 5 + iVar5);
        while( true ) {
          pbVar4 = pbVar4 + -1;
          if (*pbVar4 < 9) break;
          if (pbVar4 == (byte *)(param_3 + 5)) {
            *pbVar4 = 1;
            *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + 1;
            goto LAB_80258618;
          }
          *pbVar4 = 0;
        }
        *pbVar4 = *pbVar4 + 1;
      }
    }
LAB_80258618:
    while ((int)(uint)(byte)param_3[4] < iVar5) {
      bVar1 = param_3[4];
      param_3[bVar1 + 5] = '\0';
      param_3[4] = bVar1 + 1;
    }
    *(ushort *)(param_3 + 2) = *(short *)(param_3 + 2) - ((byte)param_3[4] - 1);
    for (iVar5 = 0; iVar5 < (int)(uint)(byte)param_3[4]; iVar5 = iVar5 + 1) {
      param_3[iVar5 + 5] = param_3[iVar5 + 5] + '0';
    }
  }
  return;
}
