// ===== 802590fc FUN_802590fc =====

uint FUN_802590fc(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_28 [16];
  
  uVar2 = 0;
  if ((param_1 == 0) || (param_2 == (short *)0x0)) {
    uVar2 = 0;
  }
  else {
    for (; uVar2 <= param_3; uVar2 = uVar2 + iVar1) {
      if (*param_2 == 0) {
        *(undefined1 *)(param_1 + uVar2) = 0;
        break;
      }
      param_2 = param_2 + 1;
      iVar1 = (**(code **)(PTR_DAT_8038ed00 + 0x24))(auStack_28);
      if (param_3 < uVar2 + iVar1) break;
      FUN_8025bdf4(param_1 + uVar2,(int)auStack_28,iVar1);
    }
  }
  return uVar2;
}
