// ===== 8010c944 FUN_8010c944 =====

char FUN_8010c944(int param_1)

{
  char cVar1;
  
  cVar1 = *(int *)(param_1 + 0x8c) != -1;
  if (*(int *)(param_1 + 0x11c) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x1ac) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x23c) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x2cc) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x35c) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x3ec) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x47c) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}
