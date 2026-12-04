// ===== 80147368 FUN_80147368 =====

undefined4 FUN_80147368(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  
  uVar3 = 0;
  uVar2 = 0xffffffff;
  puVar4 = *(undefined1 **)(param_1 + 0x3c);
  if ((puVar4 != (undefined1 *)0x0) && (uVar1 = FUN_802550d4((int)puVar4), 3 < uVar1)) {
    local_18 = *puVar4;
    local_17 = puVar4[1];
    local_16 = 0;
    uVar2 = FUN_8025c46c(&local_18);
  }
  if (uVar2 != 0xffffffff) {
    if (uVar2 == 1) {
      uVar3 = 1;
    }
    else if (((int)uVar2 < 1) && (-1 < (int)uVar2)) {
      uVar3 = 0;
    }
  }
  return uVar3;
}
