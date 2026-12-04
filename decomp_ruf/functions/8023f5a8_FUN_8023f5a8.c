// ===== 8023f5a8 FUN_8023f5a8 =====

void FUN_8023f5a8(int param_1,int param_2,short *param_3,ushort *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_2 + -1) * 2 + (param_1 - 1U) / (uint)*(ushort *)(DAT_80571714 + 0x1a);
  if (DAT_804e6254 == 0) {
    uVar2 = (uint)*(ushort *)(DAT_80571714 + 0x18);
    if (uVar1 < uVar2) {
      if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 4) + (uint)*DAT_80571714 * 3) {
        *param_4 = 0xffff;
      }
      else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 8)) {
        *param_4 = ((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) - *(ushort *)(DAT_80571714 + 4)
                   & 0xfffe;
      }
      else {
        *param_4 = 0xffff;
      }
    }
    else {
      uVar1 = uVar1 - uVar2;
      if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 6) + (uint)*DAT_80571714 * 3) {
        *param_4 = 0xffff;
      }
      else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 10)) {
        *param_4 = (((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) -
                    *(ushort *)(DAT_80571714 + 6) & 0xfffe) + 1;
      }
      else {
        *param_4 = 0xffff;
      }
    }
  }
  else if (DAT_804e6254 == 1) {
    uVar2 = (uint)*(ushort *)(DAT_80571714 + 0x18);
    if (uVar2 <= uVar1) {
      uVar1 = uVar1 - uVar2;
    }
    if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 4) + (uint)*DAT_80571714 * 3) {
      *param_4 = 0xffff;
    }
    else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 8)) {
      *param_4 = ((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) - *(ushort *)(DAT_80571714 + 4) &
                 0xfffe;
    }
    else {
      *param_4 = 0xffff;
    }
  }
  else if (DAT_804e6254 == 2) {
    uVar2 = (uint)*(ushort *)(DAT_80571714 + 0x18);
    if (uVar1 < uVar2) {
      if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 4) + (uint)*DAT_80571714 * 3) {
        *param_4 = 0xffff;
      }
      else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 8)) {
        *param_4 = ((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) - *(ushort *)(DAT_80571714 + 4)
        ;
      }
      else {
        *param_4 = 0xffff;
      }
    }
    else {
      uVar1 = uVar1 - uVar2;
      if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 6) + (uint)*DAT_80571714 * 3) {
        *param_4 = 0xffff;
      }
      else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 10)) {
        *param_4 = ((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) - *(ushort *)(DAT_80571714 + 6)
                   & 0xfffe;
      }
      else {
        *param_4 = 0xffff;
      }
    }
  }
  *param_3 = (short)param_1 + -1;
  return;
}
