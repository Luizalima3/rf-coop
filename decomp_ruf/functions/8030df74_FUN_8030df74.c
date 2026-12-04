// ===== 8030df74 FUN_8030df74 =====

void FUN_8030df74(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  char *local_28 [10];
  
  uVar5 = FUN_80255a0c();
  pcVar1 = (char *)((ulonglong)uVar5 >> 0x20);
  puVar4 = (undefined4 *)uVar5;
  if (*pcVar1 == '\0') {
    uVar3 = 0;
    if (param_3 / 0x11c != 0) {
      for (; uVar3 < param_3 / 0x11c; uVar3 = uVar3 + 1) {
        iVar2 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          iVar2 = FUN_8030b420(puVar4);
        }
        local_28[0] = pcVar1 + 0x14;
        FUN_802deba4((int *)(pcVar1 + 0x10),(int *)local_28,(int *)(iVar2 + 0x114));
        puVar4 = puVar4 + 0x47;
      }
    }
    *pcVar1 = '\x01';
  }
  FUN_80255a58();
  return;
}
