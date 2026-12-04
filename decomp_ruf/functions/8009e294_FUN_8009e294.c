// ===== 8009e294 FUN_8009e294 =====

/* WARNING: Removing unreachable block (ram,0x8009e300) */

undefined4 FUN_8009e294(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char cVar5;
  undefined4 uVar4;
  undefined4 uVar6;
  uint local_18 [3];
  
  uVar6 = 1;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  bVar1 = *(byte *)(param_1 + 0x68);
  uVar3 = uVar3 & 0xffff;
  if (bVar1 == 2) {
    uVar4 = (**(code **)(*(int *)(param_1 + 0xc) + 4))
                      ((*(uint *)(param_1 + 0x6c) & 0xffff) * 4 +
                       *(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) +
                        uVar3 * 2 & 0xffff));
    cVar5 = FUN_8009c3c4(*(int *)(param_1 + 0xc),uVar4,0);
    if (cVar5 != '\0') {
      uVar2 = *(int *)(param_1 + 0x6c) + 1;
      *(uint *)(param_1 + 0x6c) = uVar2;
      if (uVar3 <= uVar2) {
        *(undefined1 *)(param_1 + 0x68) = 3;
      }
      uVar6 = 0;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x68) = 1;
    }
    cVar5 = FUN_8009c3e0(*(int *)(param_1 + 0xc),uVar3,'\0');
    if (cVar5 != '\0') {
      *(undefined1 *)(param_1 + 0x68) = 2;
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  else if ((bVar1 < 4) &&
          (cVar5 = FUN_8009c3fc(*(int *)(param_1 + 0xc),uVar3,local_18), cVar5 != '\0')) {
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      ((local_18[0] & 0xffff) * 2 +
                       *(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar3 & 0xffff;
  }
  return uVar6;
}
