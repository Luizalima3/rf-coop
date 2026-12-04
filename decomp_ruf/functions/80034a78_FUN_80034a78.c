// ===== 80034a78 FUN_80034a78 =====

/* WARNING: Removing unreachable block (ram,0x80034b88) */
/* WARNING: Removing unreachable block (ram,0x80034b1c) */
/* WARNING: Removing unreachable block (ram,0x80034bf4) */

undefined * FUN_80034a78(int param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = *(char *)(param_1 + 3);
  if (cVar1 == '\0') {
    switch(*(undefined1 *)(param_1 + 2)) {
    case 0:
      return FUN_800324f4;
    case 1:
      return FUN_800329e0;
    case 2:
      return FUN_80033914;
    case 3:
      return &LAB_800346d0;
    default:
      return (undefined *)0x0;
    case 5:
      return FUN_80034600;
    case 6:
      return FUN_80034668;
    }
  }
  if (cVar1 == '\x01') {
    bVar2 = *(byte *)(param_1 + 2);
    if (bVar2 == 2) {
      return FUN_80033b34;
    }
    if (bVar2 < 2) {
      if (bVar2 == 0) {
        return FUN_800325c4;
      }
      return FUN_80032c20;
    }
    if (bVar2 < 4) {
      return &LAB_80034768;
    }
    return (undefined *)0x0;
  }
  if (cVar1 == '\x02') {
    bVar2 = *(byte *)(param_1 + 2);
    if (bVar2 == 2) {
      return FUN_80033e34;
    }
    if (bVar2 < 2) {
      if (bVar2 == 0) {
        return FUN_800326f4;
      }
      return FUN_80033140;
    }
    if (bVar2 < 4) {
      return FUN_80034840;
    }
    return (undefined *)0x0;
  }
  if (cVar1 != '\x03') {
    return (undefined *)0x0;
  }
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 == 2) {
    return FUN_80033f7c;
  }
  if (1 < bVar2) {
    if (bVar2 < 4) {
      return &LAB_800349d0;
    }
    return (undefined *)0x0;
  }
  if (bVar2 == 0) {
    return FUN_800328fc;
  }
  return FUN_80033288;
}
