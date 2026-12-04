// ===== 801623dc FUN_801623dc =====

undefined4 FUN_801623dc(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  
  if ((int)(uint)*(byte *)(param_1 + 0xbe) < (int)param_3) {
    uVar3 = 0;
  }
  else {
    bVar4 = FUN_800cd704((uint)*(ushort *)(param_1 + 0xbc));
    if ((int)(uint)bVar4 < (int)param_3) {
      param_3 = (uint)bVar4;
    }
    bVar1 = false;
    if ((*(short *)(param_2 + 0xbc) == *(short *)(param_1 + 0xbc)) &&
       ((*(char *)(param_2 + 0xbf) == *(char *)(param_1 + 0xbf) ||
        (*(short *)(param_1 + 0xbc) == 0x2e8)))) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar6 = (uint)*(byte *)(param_1 + 0xbe) + (uint)*(byte *)(param_2 + 0xbe);
      if ((int)uVar6 < (int)param_3) {
        param_3 = uVar6;
      }
      cVar2 = (char)uVar6 - (char)param_3;
      *(char *)(param_1 + 0xbe) = cVar2;
      *(char *)(param_2 + 0xbe) = (char)uVar6 - cVar2;
    }
    else {
      if (*(short *)(param_2 + 0xbc) != 0x2e8) {
        return 0;
      }
      iVar5 = *(int *)(param_1 + 0x58);
      *(int *)(param_2 + 0x58) = iVar5;
      FUN_80051534((int *)(param_2 + 0x60),iVar5);
      if (*(int *)(param_2 + 0x58) == 0) {
        *(undefined4 *)(param_2 + 0x5c) = 0;
      }
      else {
        *(int *)(param_2 + 0x5c) = param_2 + 0x60;
      }
      *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
      *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_1 + 200);
      FUN_80004338(param_2 + 0xbc,param_1 + 0xbc,4);
      if ((int)param_3 < (int)(uint)*(byte *)(param_1 + 0xbe)) {
        *(char *)(param_2 + 0xbe) = (char)param_3;
        *(char *)(param_1 + 0xbe) = *(char *)(param_1 + 0xbe) - (char)param_3;
        FUN_80161a60(param_2);
      }
      else {
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined2 *)(param_1 + 0xbc) = 0x2e8;
        *(undefined1 *)(param_1 + 0xbe) = 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
