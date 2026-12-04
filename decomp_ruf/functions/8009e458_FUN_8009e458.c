// ===== 8009e458 FUN_8009e458 =====

/* WARNING: Removing unreachable block (ram,0x8009e4c4) */

undefined4 FUN_8009e458(int param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar4;
  undefined4 uVar3;
  uint uVar5;
  undefined4 uVar6;
  uint local_18 [3];
  
  uVar6 = 1;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  bVar1 = *(byte *)(param_1 + 0x68);
  uVar5 = uVar2 & 0xffff;
  if (bVar1 == 2) {
    uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 4))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) + 2 &
                         0xffff) + (uVar2 & 0x7fff) * 2 & 0xffff) +
                        (*(uint *)(param_1 + 0x6c) & 0x3fff) * 4 & 0xffff));
    cVar4 = FUN_8009c3c4(*(int *)(param_1 + 0xc),uVar3,0);
    if (cVar4 != '\0') {
      uVar2 = *(int *)(param_1 + 0x6c) + 1;
      *(uint *)(param_1 + 0x6c) = uVar2;
      if (uVar5 <= uVar2) {
        *(undefined1 *)(param_1 + 0x68) = 3;
      }
      uVar6 = 0;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x68) = 1;
    }
    cVar4 = FUN_8009c3e0(*(int *)(param_1 + 0xc),uVar5,'\x01');
    if (cVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x68) = 2;
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  else if ((bVar1 < 4) &&
          (cVar4 = FUN_8009c3fc(*(int *)(param_1 + 0xc),uVar5,local_18), cVar4 != '\0')) {
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    if ((int)local_18[0] < 0) {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                        (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                         (((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff));
      *(uint *)(param_1 + 0x24) = uVar2 & 0xffff;
    }
    else {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                        (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                         (((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) + 2 &
                          0xffff) + (local_18[0] & 0x7fff) * 2 & 0xffff));
      *(uint *)(param_1 + 0x24) = uVar2 & 0xffff;
    }
  }
  return uVar6;
}
