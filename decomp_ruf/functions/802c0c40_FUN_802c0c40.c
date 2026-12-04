// ===== 802c0c40 FUN_802c0c40 =====

void FUN_802c0c40(int *param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    FUN_802c18e4(param_1[8],*param_1,param_2,(char)(int)(DAT_80348640 * (float)param_1[1]));
    iVar1 = FUN_8027b068(*param_1);
    if (iVar1 != 0) {
      if (*(char *)((int)param_1 + 0x42) == '\0') {
        uVar2 = FUN_8023029c();
        *(undefined8 *)(param_1 + 0xc) = uVar2;
      }
      *(undefined1 *)((int)param_1 + 0x42) = 1;
      *(undefined1 *)((int)param_1 + 0x43) = 0;
    }
  }
  return;
}
