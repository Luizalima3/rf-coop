// ===== 80162258 FUN_80162258 =====

undefined4 FUN_80162258(int param_1,ushort *param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  uVar6 = (uint)*param_2;
  if (uVar6 == 0x2e8) {
    uVar3 = 0;
  }
  else {
    if (((int)(uint)*(byte *)(param_2 + 1) < (int)param_3) || ((int)param_3 < 0)) {
      param_3 = (uint)*(byte *)(param_2 + 1);
    }
    if (*(ushort *)(param_1 + 0xbc) == 0x2e8) {
      iVar4 = (**(code **)(*(int *)(param_1 + 0xcc) + 0x10))(param_1,uVar6);
      if (iVar4 == 0) {
        return 0;
      }
      if (-1 < (int)param_3) {
        *(char *)(param_2 + 1) = *(char *)(param_2 + 1) - (char)param_3;
      }
      *(ushort *)(param_1 + 0xbc) = *param_2;
      *(undefined1 *)(param_1 + 0xbf) = *(undefined1 *)((int)param_2 + 3);
      *(char *)(param_1 + 0xbe) = (char)param_3;
      if (*(char *)(param_2 + 1) == '\0') {
        *param_2 = 0x2e8;
        *(undefined1 *)((int)param_2 + 3) = 1;
        *(undefined1 *)(param_2 + 1) = 1;
      }
      FUN_80161a60(param_1);
    }
    else {
      bVar1 = false;
      if ((uVar6 == *(ushort *)(param_1 + 0xbc)) &&
         (*(char *)((int)param_2 + 3) == *(char *)(param_1 + 0xbf))) {
        bVar1 = true;
      }
      if (!bVar1) {
        return 0;
      }
      bVar5 = FUN_800cd704(uVar6);
      iVar4 = param_3 + *(byte *)(param_1 + 0xbe);
      cVar2 = (char)iVar4;
      if ((int)(uint)bVar5 < iVar4) {
        *(byte *)(param_2 + 1) = cVar2 - bVar5;
        *(byte *)(param_1 + 0xbe) = bVar5;
      }
      else {
        *(char *)(param_1 + 0xbe) = cVar2;
        bVar5 = *(byte *)(param_2 + 1);
        *(char *)(param_2 + 1) = (char)(bVar5 - param_3);
        if ((bVar5 - param_3 & 0xff) == 0) {
          *param_2 = 0x2e8;
          *(undefined1 *)((int)param_2 + 3) = 1;
          *(undefined1 *)(param_2 + 1) = 1;
        }
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
