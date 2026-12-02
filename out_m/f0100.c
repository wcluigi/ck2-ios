#include "funcs.h"

void F_009c4126(CPU *c) {
  NATIVE_HOOK(0x9c4126u) REGS; LOADALL;
L_009c4126:;
  /* 009c4126 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009c4128 call 0x4019a0 */ esp -= 4; M32(esp) = 0x9c412du; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9c4128u); RETCHK(0x9c412du, 0x9c4128u); LOADALL;
  /* 009c412d add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c4130 mov ecx, dword ptr [eax + 0xc38] */ { const u32 m_ = (u32)(eax + 0xc38u); ecx = (u32)(M32(m_)); }
  /* 009c4136 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4138 je 0x9c4153 */ if (ZF_) goto L_009c4153;
  /* 009c413a push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c413e push 0x4000000f */ { u32 v_ = 0x4000000fu; esp -= 4; M32(esp) = v_; }
  /* 009c4143 mov eax, esp */ { eax = (u32)(esp); }
  /* 009c4145 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009c4146 mov edx, 8 */ { edx = (u32)(0x8u); }
  /* 009c414b call 0x55f4b0 */ esp -= 4; M32(esp) = 0x9c4150u; SAVEALL; F_0055f4b0(c); ABI_CHECK(0x55f4b0u, 0x9c414bu); RETCHK(0x9c4150u, 0x9c414bu); LOADALL;
  /* 009c4150 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009c4153:;
  /* 009c4153 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_009c4200(CPU *c) {
  NATIVE_HOOK(0x9c4200u) REGS; LOADALL;
L_009c4200:;
  /* 009c4200 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009c4201 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009c4202 sub esp, 0x100 */ { u32 a_ = esp, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c4208 mov esi, edx */ { esi = (u32)(edx); }
  /* 009c420a mov edi, esp */ { edi = (u32)(esp); }
  /* 009c420c mov ecx, 0xff */ { ecx = (u32)(0xffu); }
L_009c4211:;
  /* 009c4211 lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009c4212 cmp al, 0x20 */ { u32 a_ = (eax & 0xffu), b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c4214 jne 0x9c4218 */ if (!ZF_) goto L_009c4218;
  /* 009c4216 mov al, 1 */ { eax = (eax & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
L_009c4218:;
  /* 009c4218 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 009c4219 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009c421b je 0x9c4222 */ if (ZF_) goto L_009c4222;
  /* 009c421d loop 0x9c4211 */ if (--ecx != 0) goto L_009c4211;
  /* 009c421f mov byte ptr [edi], 0 */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)(0x0u); }
L_009c4222:;
  /* 009c4222 mov edx, esp */ { edx = (u32)(esp); }
  /* 009c4224 call 0x4f9eb0 */ esp -= 4; M32(esp) = 0x9c4229u; SAVEALL; F_004f9eb0(c); ABI_CHECK(0x4f9eb0u, 0x9c4224u); RETCHK(0x9c4229u, 0x9c4224u); LOADALL;
  /* 009c4229 add esp, 0x100 */ { u32 a_ = esp, b_ = 0x100u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c422f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009c4230 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009c4231 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4211(CPU *c) {
  NATIVE_HOOK(0x9c4211u) REGS; LOADALL;
L_009c4211:;
  /* 009c4211 lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009c4212 cmp al, 0x20 */ { u32 a_ = (eax & 0xffu), b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c4214 jne 0x9c4218 */ if (!ZF_) goto L_009c4218;
  /* 009c4216 mov al, 1 */ { eax = (eax & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
L_009c4218:;
  /* 009c4218 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 009c4219 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009c421b je 0x9c4222 */ if (ZF_) goto L_009c4222;
  /* 009c421d loop 0x9c4211 */ if (--ecx != 0) goto L_009c4211;
  /* 009c421f mov byte ptr [edi], 0 */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)(0x0u); }
L_009c4222:;
  /* 009c4222 mov edx, esp */ { edx = (u32)(esp); }
  /* 009c4224 call 0x4f9eb0 */ esp -= 4; M32(esp) = 0x9c4229u; SAVEALL; F_004f9eb0(c); ABI_CHECK(0x4f9eb0u, 0x9c4224u); RETCHK(0x9c4229u, 0x9c4224u); LOADALL;
  /* 009c4229 add esp, 0x100 */ { u32 a_ = esp, b_ = 0x100u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c422f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009c4230 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009c4231 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4680(CPU *c) {
  NATIVE_HOOK(0x9c4680u) REGS; LOADALL;
L_009c4680:;
  /* 009c4680 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4683 mov dword ptr [esp + 4], 0x645ac0 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x645ac0u); }
  /* 009c468b cmp cl, 2 */ { u32 a_ = (ecx & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c468e jne 0x9c4698 */ if (!ZF_) goto L_009c4698;
  /* 009c4690 mov dword ptr [esp + 4], 0x9c44a4 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44a4u); }
L_009c4698:;
  /* 009c4698 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4699(CPU *c) {
  NATIVE_HOOK(0x9c4699u) REGS; LOADALL;
L_009c4699:;
  /* 009c4699 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c469c mov dword ptr [esp + 4], 0x6403cc */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x6403ccu); }
  /* 009c46a4 cmp al, 2 */ { u32 a_ = (eax & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c46a6 jne 0x9c46b0 */ if (!ZF_) goto L_009c46b0;
  /* 009c46a8 mov dword ptr [esp + 4], 0x9c43dc */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c43dcu); }
L_009c46b0:;
  /* 009c46b0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c46b1(CPU *c) {
  NATIVE_HOOK(0x9c46b1u) REGS; LOADALL;
L_009c46b1:;
  /* 009c46b1 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c46b4 mov dword ptr [esp + 4], 0x6403cc */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x6403ccu); }
  /* 009c46bc cmp byte ptr [esi + 0xd29], 2 */ { const u32 m_ = (u32)(esi + 0xd29u); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c46c3 jne 0x9c46cd */ if (!ZF_) goto L_009c46cd;
  /* 009c46c5 mov dword ptr [esp + 4], 0x9c43dc */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c43dcu); }
L_009c46cd:;
  /* 009c46cd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c46ce(CPU *c) {
  NATIVE_HOOK(0x9c46ceu) REGS; LOADALL;
L_009c46ce:;
  /* 009c46ce push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c46d1 mov dword ptr [esp + 4], 0x6403cc */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x6403ccu); }
  /* 009c46d9 cmp byte ptr [eax + 0xd29], 2 */ { const u32 m_ = (u32)(eax + 0xd29u); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c46e0 jne 0x9c46ea */ if (!ZF_) goto L_009c46ea;
  /* 009c46e2 mov dword ptr [esp + 4], 0x9c43dc */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c43dcu); }
L_009c46ea:;
  /* 009c46ea ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c46eb(CPU *c) {
  NATIVE_HOOK(0x9c46ebu) REGS; LOADALL;
L_009c46eb:;
  /* 009c46eb push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c46ee mov dword ptr [esp + 4], 0x645b2c */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x645b2cu); }
  /* 009c46f6 cmp cl, 2 */ { u32 a_ = (ecx & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c46f9 jne 0x9c4703 */ if (!ZF_) goto L_009c4703;
  /* 009c46fb mov dword ptr [esp + 4], 0x9c44bc */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44bcu); }
L_009c4703:;
  /* 009c4703 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4704(CPU *c) {
  NATIVE_HOOK(0x9c4704u) REGS; LOADALL;
L_009c4704:;
  /* 009c4704 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4707 mov dword ptr [esp + 4], 0x645b2c */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x645b2cu); }
  /* 009c470f cmp al, 2 */ { u32 a_ = (eax & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c4711 jne 0x9c471b */ if (!ZF_) goto L_009c471b;
  /* 009c4713 mov dword ptr [esp + 4], 0x9c44bc */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44bcu); }
L_009c471b:;
  /* 009c471b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c471c(CPU *c) {
  NATIVE_HOOK(0x9c471cu) REGS; LOADALL;
L_009c471c:;
  /* 009c471c push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c471f mov dword ptr [esp + 4], 0x64dc9c */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x64dc9cu); }
  /* 009c4727 cmp cl, 2 */ { u32 a_ = (ecx & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c472a jne 0x9c4734 */ if (!ZF_) goto L_009c4734;
  /* 009c472c mov dword ptr [esp + 4], 0x9c44d8 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44d8u); }
L_009c4734:;
  /* 009c4734 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4735(CPU *c) {
  NATIVE_HOOK(0x9c4735u) REGS; LOADALL;
L_009c4735:;
  /* 009c4735 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4738 mov dword ptr [esp + 4], 0x64dc9c */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x64dc9cu); }
  /* 009c4740 cmp al, 2 */ { u32 a_ = (eax & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c4742 jne 0x9c474c */ if (!ZF_) goto L_009c474c;
  /* 009c4744 mov dword ptr [esp + 4], 0x9c44d8 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44d8u); }
L_009c474c:;
  /* 009c474c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c474d(CPU *c) {
  NATIVE_HOOK(0x9c474du) REGS; LOADALL;
L_009c474d:;
  /* 009c474d push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4750 mov dword ptr [esp + 4], 0x64dc9c */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x64dc9cu); }
  /* 009c4758 cmp dl, 2 */ { u32 a_ = (edx & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c475b jne 0x9c4765 */ if (!ZF_) goto L_009c4765;
  /* 009c475d mov dword ptr [esp + 4], 0x9c44d8 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44d8u); }
L_009c4765:;
  /* 009c4765 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4766(CPU *c) {
  NATIVE_HOOK(0x9c4766u) REGS; LOADALL;
L_009c4766:;
  /* 009c4766 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4769 mov dword ptr [esp + 4], 0x6544e4 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x6544e4u); }
  /* 009c4771 cmp al, 2 */ { u32 a_ = (eax & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c4773 jne 0x9c477d */ if (!ZF_) goto L_009c477d;
  /* 009c4775 mov dword ptr [esp + 4], 0x9c44ec */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44ecu); }
L_009c477d:;
  /* 009c477d lea eax, [ebp - 0x14c] */ eax = (u32)((u32)(ebp + 0xfffffeb4u));
  /* 009c4783 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4784(CPU *c) {
  NATIVE_HOOK(0x9c4784u) REGS; LOADALL;
L_009c4784:;
  /* 009c4784 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4787 mov dword ptr [esp + 4], 0x6544e4 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x6544e4u); }
  /* 009c478f cmp dl, 2 */ { u32 a_ = (edx & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c4792 jne 0x9c479c */ if (!ZF_) goto L_009c479c;
  /* 009c4794 mov dword ptr [esp + 4], 0x9c44ec */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44ecu); }
L_009c479c:;
  /* 009c479c lea edx, [ebp - 0x14c] */ edx = (u32)((u32)(ebp + 0xfffffeb4u));
  /* 009c47a2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c47a3(CPU *c) {
  NATIVE_HOOK(0x9c47a3u) REGS; LOADALL;
L_009c47a3:;
  /* 009c47a3 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c47a6 mov dword ptr [esp + 4], 0x6544e4 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x6544e4u); }
  /* 009c47ae cmp dl, 2 */ { u32 a_ = (edx & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c47b1 jne 0x9c47bb */ if (!ZF_) goto L_009c47bb;
  /* 009c47b3 mov dword ptr [esp + 4], 0x9c44ec */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44ecu); }
L_009c47bb:;
  /* 009c47bb lea ecx, [ebp - 0x14c] */ ecx = (u32)((u32)(ebp + 0xfffffeb4u));
  /* 009c47c1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c47c2(CPU *c) {
  NATIVE_HOOK(0x9c47c2u) REGS; LOADALL;
L_009c47c2:;
  /* 009c47c2 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c47c5 mov dword ptr [esp + 4], 0x6544e4 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x6544e4u); }
  /* 009c47cd cmp al, 2 */ { u32 a_ = (eax & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c47cf jne 0x9c47d9 */ if (!ZF_) goto L_009c47d9;
  /* 009c47d1 mov dword ptr [esp + 4], 0x9c44ec */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x9c44ecu); }
L_009c47d9:;
  /* 009c47d9 lea edx, [ebp - 0x14c] */ edx = (u32)((u32)(ebp + 0xfffffeb4u));
  /* 009c47df ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c47e0(CPU *c) {
  NATIVE_HOOK(0x9c47e0u) REGS; LOADALL;
L_009c47e0:;
  /* 009c47e0 mov ecx, 0x6403cc */ { ecx = (u32)(0x6403ccu); }
  /* 009c47e5 cmp al, 2 */ { u32 a_ = (eax & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c47e7 jne 0x9c47ee */ if (!ZF_) goto L_009c47ee;
  /* 009c47e9 mov ecx, 0x9c43dc */ { ecx = (u32)(0x9c43dcu); }
L_009c47ee:;
  /* 009c47ee ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4959(CPU *c) {
  NATIVE_HOOK(0x9c4959u) REGS; LOADALL;
L_009c4959:;
  /* 009c4959 mov ecx, dword ptr [0x6403cc] */ { const u32 m_ = (u32)(0x6403ccu); ecx = (u32)(M32(m_)); }
  /* 009c495f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009c4960 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 009c4963 test byte ptr [eax + 0x45], 4 */ { const u32 m_ = (u32)(eax + 0x45u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009c4967 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009c4968 je 0x9c496f */ if (ZF_) goto L_009c496f;
  /* 009c496a mov ecx, 0xff0000ff */ { ecx = (u32)(0xff0000ffu); }
L_009c496f:;
  /* 009c496f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4a98(CPU *c) {
  NATIVE_HOOK(0x9c4a98u) REGS; LOADALL;
L_009c4a98:;
  /* 009c4a98 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009c4a99 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009c4a9f mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009c4aa1 cmp eax, 0x4000000b */ { u32 a_ = eax, b_ = 0x4000000bu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4aa6 jne 0x9c4ac0 */ if (!ZF_) goto L_009c4ac0;
  /* 009c4aa8 add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009c4aab mov edi, 0x9c0804 */ { edi = (u32)(0x9c0804u); }
  /* 009c4ab0 mov ecx, 5 */ { ecx = (u32)(0x5u); }
  /* 009c4ab5 cld */ c->df = 0;
  /* 009c4ab6 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009c4ab8 inc dword ptr [0x9c0800] */ { const u32 m_ = (u32)(0x9c0800u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009c4abe jmp 0x9c4aef */ goto L_009c4aef;
L_009c4ac0:;
  /* 009c4ac0 cmp eax, 0x4000000c */ { u32 a_ = eax, b_ = 0x4000000cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4ac5 jne 0x9c4aef */ if (!ZF_) goto L_009c4aef;
  /* 009c4ac7 mov edi, 0x9c0860 */ { edi = (u32)(0x9c0860u); }
  /* 009c4acc xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009c4ace mov ecx, 0x10 */ { ecx = (u32)(0x10u); }
  /* 009c4ad3 cld */ c->df = 0;
  /* 009c4ad4 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 009c4ad6 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009c4ad9 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4adc jbe 0x9c4ae3 */ if ((CF_|ZF_)) goto L_009c4ae3;
  /* 009c4ade mov ecx, 8 */ { ecx = (u32)(0x8u); }
L_009c4ae3:;
  /* 009c4ae3 add esi, 8 */ { u32 a_ = esi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009c4ae6 mov edi, 0x9c0860 */ { edi = (u32)(0x9c0860u); }
  /* 009c4aeb shl ecx, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 009c4aed rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
L_009c4aef:;
  /* 009c4aef popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009c4af0 lea ecx, [ebp - 0x228] */ ecx = (u32)((u32)(ebp + 0xfffffdd8u));
  /* 009c4af6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4af7(CPU *c) {
  NATIVE_HOOK(0x9c4af7u) REGS; LOADALL;
L_009c4af7:;
  /* 009c4af7 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009c4af8 mov edi, 0x9c0900 */ { edi = (u32)(0x9c0900u); }
  /* 009c4afd mov ecx, 0x18 */ { ecx = (u32)(0x18u); }
  /* 009c4b02 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009c4b04 cld */ c->df = 0;
  /* 009c4b05 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 009c4b07 mov dword ptr [0x9c0818], ebx */ { const u32 m_ = (u32)(0x9c0818u); M32(m_) = (u32)(ebx); }
  /* 009c4b0d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009c4b0f mov dword ptr [0x9c081c], eax */ { const u32 m_ = (u32)(0x9c081cu); M32(m_) = (u32)(eax); }
  /* 009c4b14 mov dword ptr [0x9c0820], eax */ { const u32 m_ = (u32)(0x9c0820u); M32(m_) = (u32)(eax); }
  /* 009c4b19 mov dword ptr [0x9c0824], eax */ { const u32 m_ = (u32)(0x9c0824u); M32(m_) = (u32)(eax); }
  /* 009c4b1e mov dword ptr [0x9c0828], eax */ { const u32 m_ = (u32)(0x9c0828u); M32(m_) = (u32)(eax); }
  /* 009c4b23 mov dword ptr [0x9c082c], 0xffffffff */ { const u32 m_ = (u32)(0x9c082cu); M32(m_) = (u32)(0xffffffffu); }
  /* 009c4b2d mov dword ptr [0x9c0838], 0xffffff */ { const u32 m_ = (u32)(0x9c0838u); M32(m_) = (u32)(0xffffffu); }
  /* 009c4b37 mov eax, dword ptr [0x9c0814] */ { const u32 m_ = (u32)(0x9c0814u); eax = (u32)(M32(m_)); }
  /* 009c4b3c mov dword ptr [0x9c0834], eax */ { const u32 m_ = (u32)(0x9c0834u); M32(m_) = (u32)(eax); }
  /* 009c4b41 mov edi, dword ptr [ebx + 0xbe8c] */ { const u32 m_ = (u32)(ebx + 0xbe8cu); edi = (u32)(M32(m_)); }
  /* 009c4b47 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4b49 je 0x9c4baf */ if (ZF_) goto L_009c4baf;
  /* 009c4b4b mov edx, 0x9c4a00 */ { edx = (u32)(0x9c4a00u); }
  /* 009c4b50 call 0x9c4bbc */ esp -= 4; M32(esp) = 0x9c4b55u; SAVEALL; F_009c4bbc(c); ABI_CHECK(0x9c4bbcu, 0x9c4b50u); RETCHK(0x9c4b55u, 0x9c4b50u); LOADALL;
  /* 009c4b55 mov dword ptr [0x9c081c], eax */ { const u32 m_ = (u32)(0x9c081cu); M32(m_) = (u32)(eax); }
  /* 009c4b5a mov edx, 0x9c4a0b */ { edx = (u32)(0x9c4a0bu); }
  /* 009c4b5f call 0x9c4bbc */ esp -= 4; M32(esp) = 0x9c4b64u; SAVEALL; F_009c4bbc(c); ABI_CHECK(0x9c4bbcu, 0x9c4b5fu); RETCHK(0x9c4b64u, 0x9c4b5fu); LOADALL;
  /* 009c4b64 mov dword ptr [0x9c0820], eax */ { const u32 m_ = (u32)(0x9c0820u); M32(m_) = (u32)(eax); }
  /* 009c4b69 mov edx, 0x9c4a14 */ { edx = (u32)(0x9c4a14u); }
  /* 009c4b6e call 0x9c4bbc */ esp -= 4; M32(esp) = 0x9c4b73u; SAVEALL; F_009c4bbc(c); ABI_CHECK(0x9c4bbcu, 0x9c4b6eu); RETCHK(0x9c4b73u, 0x9c4b6eu); LOADALL;
  /* 009c4b73 mov dword ptr [0x9c0824], eax */ { const u32 m_ = (u32)(0x9c0824u); M32(m_) = (u32)(eax); }
  /* 009c4b78 mov edx, 0x9c4a20 */ { edx = (u32)(0x9c4a20u); }
  /* 009c4b7d call 0x9c4bbc */ esp -= 4; M32(esp) = 0x9c4b82u; SAVEALL; F_009c4bbc(c); ABI_CHECK(0x9c4bbcu, 0x9c4b7du); RETCHK(0x9c4b82u, 0x9c4b7du); LOADALL;
  /* 009c4b82 mov dword ptr [0x9c0828], eax */ { const u32 m_ = (u32)(0x9c0828u); M32(m_) = (u32)(eax); }
  /* 009c4b87 mov ecx, dword ptr [0x9c0820] */ { const u32 m_ = (u32)(0x9c0820u); ecx = (u32)(M32(m_)); }
  /* 009c4b8d test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4b8f je 0x9c4baf */ if (ZF_) goto L_009c4baf;
  /* 009c4b91 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c4b94 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009c4b96 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009c4b97 call dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c4b9au; SAVEALL; call_ind(c, t_); RETCHK(0x9c4b9au, 0x9c4b97u); LOADALL; }
  /* 009c4b9a fld dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009c4b9e fsub dword ptr [esp] */ { const u32 m_ = (u32)(esp); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009c4ba1 fstp dword ptr [0x9c0830] */ { const u32 m_ = (u32)(0x9c0830u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009c4ba7 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c4baa call 0x9e0808 */ esp -= 4; M32(esp) = 0x9c4bafu; SAVEALL; F_009e0808(c); ABI_CHECK(0x9e0808u, 0x9c4baau); RETCHK(0x9c4bafu, 0x9c4baau); LOADALL;
L_009c4baf:;
  /* 009c4baf popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009c4bb0 push dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4bb3 mov dword ptr [esp + 4], 0x64e73c */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x64e73cu); }
  /* 009c4bbb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4bbc(CPU *c) {
  NATIVE_HOOK(0x9c4bbcu) REGS; LOADALL;
L_009c4bbc:;
  /* 009c4bbc sub esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c4bbf mov esi, esp */ { esi = (u32)(esp); }
  /* 009c4bc1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009c4bc2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 009c4bc4 call 0x403060 */ esp -= 4; M32(esp) = 0x9c4bc9u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9c4bc4u); RETCHK(0x9c4bc9u, 0x9c4bc4u); LOADALL;
  /* 009c4bc9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009c4bca mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009c4bcc call 0x5075d0 */ esp -= 4; M32(esp) = 0x9c4bd1u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9c4bccu); RETCHK(0x9c4bd1u, 0x9c4bccu); LOADALL;
  /* 009c4bd1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009c4bd2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 009c4bd4 call 0x43ee60 */ esp -= 4; M32(esp) = 0x9c4bd9u; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9c4bd4u); RETCHK(0x9c4bd9u, 0x9c4bd4u); LOADALL;
  /* 009c4bd9 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009c4bda add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c4bdd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4bde(CPU *c) {
  NATIVE_HOOK(0x9c4bdeu) REGS; LOADALL;
L_009c4bde:;
  /* 009c4bde pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009c4bdf cmp ebx, dword ptr [0x9c0818] */ { const u32 m_ = (u32)(0x9c0818u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4be5 jne 0x9c4d5c */ if (!ZF_) goto L_009c4d5c;
  /* 009c4beb cmp dword ptr [0x9c081c], 0 */ { const u32 m_ = (u32)(0x9c081cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4bf2 je 0x9c4d5c */ if (ZF_) goto L_009c4d5c;
  /* 009c4bf8 mov eax, dword ptr [0x9c0814] */ { const u32 m_ = (u32)(0x9c0814u); eax = (u32)(M32(m_)); }
  /* 009c4bfd cmp eax, dword ptr [0x9c0834] */ { const u32 m_ = (u32)(0x9c0834u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4c03 je 0x9c4c27 */ if (ZF_) goto L_009c4c27;
  /* 009c4c05 mov dword ptr [0x9c0834], eax */ { const u32 m_ = (u32)(0x9c0834u); M32(m_) = (u32)(eax); }
  /* 009c4c0a mov byte ptr [0x9c083b], 0xff */ { const u32 m_ = (u32)(0x9c083bu); M8(m_) = (u8)(0xffu); }
  /* 009c4c11 mov eax, dword ptr [0x9c0824] */ { const u32 m_ = (u32)(0x9c0824u); eax = (u32)(M32(m_)); }
  /* 009c4c16 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4c18 je 0x9c4c37 */ if (ZF_) goto L_009c4c37;
  /* 009c4c1a mov ecx, dword ptr [0x9c0810] */ { const u32 m_ = (u32)(0x9c0810u); ecx = (u32)(M32(m_)); }
  /* 009c4c20 call 0x5366d0 */ esp -= 4; M32(esp) = 0x9c4c25u; SAVEALL; F_005366d0(c); ABI_CHECK(0x5366d0u, 0x9c4c20u); RETCHK(0x9c4c25u, 0x9c4c20u); LOADALL;
  /* 009c4c25 jmp 0x9c4c37 */ goto L_009c4c37;
L_009c4c27:;
  /* 009c4c27 mov al, byte ptr [0x9c083b] */ { const u32 m_ = (u32)(0x9c083bu); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009c4c2c sub al, 5 */ { u32 a_ = (eax & 0xffu), b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 009c4c2e jae 0x9c4c32 */ if (!CF_) goto L_009c4c32;
  /* 009c4c30 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
L_009c4c32:;
  /* 009c4c32 mov byte ptr [0x9c083b], al */ { const u32 m_ = (u32)(0x9c083bu); M8(m_) = (u8)((eax & 0xffu)); }
L_009c4c37:;
  /* 009c4c37 mov ecx, dword ptr [0x9c0828] */ { const u32 m_ = (u32)(0x9c0828u); ecx = (u32)(M32(m_)); }
  /* 009c4c3d call 0x9c4d64 */ esp -= 4; M32(esp) = 0x9c4c42u; SAVEALL; F_009c4d64(c); ABI_CHECK(0x9c4d64u, 0x9c4c3du); RETCHK(0x9c4c42u, 0x9c4c3du); LOADALL;
  /* 009c4c42 mov ecx, dword ptr [0x9c0824] */ { const u32 m_ = (u32)(0x9c0824u); ecx = (u32)(M32(m_)); }
  /* 009c4c48 call 0x9c4d64 */ esp -= 4; M32(esp) = 0x9c4c4du; SAVEALL; F_009c4d64(c); ABI_CHECK(0x9c4d64u, 0x9c4c48u); RETCHK(0x9c4c4du, 0x9c4c48u); LOADALL;
  /* 009c4c4d mov eax, dword ptr [0x9c0800] */ { const u32 m_ = (u32)(0x9c0800u); eax = (u32)(M32(m_)); }
  /* 009c4c52 cmp eax, dword ptr [0x9c082c] */ { const u32 m_ = (u32)(0x9c082cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4c58 je 0x9c4d5c */ if (ZF_) goto L_009c4d5c;
  /* 009c4c5e mov dword ptr [0x9c082c], eax */ { const u32 m_ = (u32)(0x9c082cu); M32(m_) = (u32)(eax); }
  /* 009c4c63 mov ecx, dword ptr [0x9c081c] */ { const u32 m_ = (u32)(0x9c081cu); ecx = (u32)(M32(m_)); }
  /* 009c4c69 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009c4c6b push dword ptr [0x9c0804] */ { const u32 m_ = (u32)(0x9c0804u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4c71 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c4c74u; SAVEALL; call_ind(c, t_); RETCHK(0x9c4c74u, 0x9c4c71u); LOADALL; }
  /* 009c4c74 cmp dword ptr [0x9c0804], 0 */ { const u32 m_ = (u32)(0x9c0804u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4c7b je 0x9c4d5c */ if (ZF_) goto L_009c4d5c;
  /* 009c4c81 mov eax, dword ptr [0x9c0808] */ { const u32 m_ = (u32)(0x9c0808u); eax = (u32)(M32(m_)); }
  /* 009c4c86 mov ecx, dword ptr [0x9c080c] */ { const u32 m_ = (u32)(0x9c080cu); ecx = (u32)(M32(m_)); }
  /* 009c4c8c mov edx, 0x3e8 */ { edx = (u32)(0x3e8u); }
  /* 009c4c91 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4c93 jle 0x9c4cb4 */ if ((ZF_|LT_)) goto L_009c4cb4;
  /* 009c4c95 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4c97 jge 0x9c4c9b */ if (!LT_) goto L_009c4c9b;
  /* 009c4c99 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009c4c9b:;
  /* 009c4c9b imul eax, eax, 0x3e8 */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x3e8u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009c4ca1 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009c4ca3 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9c4ca3u); eax = q_; edx = r_; }
  /* 009c4ca5 mov edx, eax */ { edx = (u32)(eax); }
  /* 009c4ca7 cmp edx, 0x3e8 */ { u32 a_ = edx, b_ = 0x3e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4cad jbe 0x9c4cb4 */ if ((CF_|ZF_)) goto L_009c4cb4;
  /* 009c4caf mov edx, 0x3e8 */ { edx = (u32)(0x3e8u); }
L_009c4cb4:;
  /* 009c4cb4 mov dword ptr [0x9c083c], edx */ { const u32 m_ = (u32)(0x9c083cu); M32(m_) = (u32)(edx); }
  /* 009c4cba mov eax, 0x9c4a2a */ { eax = (u32)(0x9c4a2au); }
  /* 009c4cbf mov ecx, dword ptr [0x9c0808] */ { const u32 m_ = (u32)(0x9c0808u); ecx = (u32)(M32(m_)); }
  /* 009c4cc5 cmp ecx, dword ptr [0x9c0810] */ { const u32 m_ = (u32)(0x9c0810u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4ccb jl 0x9c4cec */ if (LT_) goto L_009c4cec;
  /* 009c4ccd mov eax, 0x9c4a41 */ { eax = (u32)(0x9c4a41u); }
  /* 009c4cd2 cmp edx, 0x258 */ { u32 a_ = edx, b_ = 0x258u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4cd8 ja 0x9c4cec */ if (!(CF_|ZF_)) goto L_009c4cec;
  /* 009c4cda mov eax, 0x9c4a58 */ { eax = (u32)(0x9c4a58u); }
  /* 009c4cdf cmp edx, 0xc8 */ { u32 a_ = edx, b_ = 0xc8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4ce5 ja 0x9c4cec */ if (!(CF_|ZF_)) goto L_009c4cec;
  /* 009c4ce7 mov eax, 0x9c4a6f */ { eax = (u32)(0x9c4a6fu); }
L_009c4cec:;
  /* 009c4cec mov ebx, dword ptr [0x9c0820] */ { const u32 m_ = (u32)(0x9c0820u); ebx = (u32)(M32(m_)); }
  /* 009c4cf2 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4cf4 je 0x9c4d5c */ if (ZF_) goto L_009c4d5c;
  /* 009c4cf6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009c4cf7 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9c4cfcu; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9c4cf7u); RETCHK(0x9c4cfcu, 0x9c4cf7u); LOADALL;
  /* 009c4cfc fild dword ptr [0x9c083c] */ { const u32 m_ = (u32)(0x9c083cu); FPUSH((double)(s32)M32(m_)); }
  /* 009c4d02 fdiv dword ptr [0x9c4a94] */ { const u32 m_ = (u32)(0x9c4a94u); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009c4d08 fstp dword ptr [0x9c0840] */ { const u32 m_ = (u32)(0x9c0840u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009c4d0e sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c4d11 mov ecx, dword ptr [0x9c0820] */ { const u32 m_ = (u32)(0x9c0820u); ecx = (u32)(M32(m_)); }
  /* 009c4d17 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009c4d19 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009c4d1a call dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c4d1du; SAVEALL; call_ind(c, t_); RETCHK(0x9c4d1du, 0x9c4d1au); LOADALL; }
  /* 009c4d1d fld dword ptr [0x9c0840] */ { const u32 m_ = (u32)(0x9c0840u); FPUSH((double)MF32(m_)); }
  /* 009c4d23 fmul dword ptr [0x9c0830] */ { const u32 m_ = (u32)(0x9c0830u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009c4d29 fadd dword ptr [esp] */ { const u32 m_ = (u32)(esp); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009c4d2c fstp dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009c4d30 mov ecx, dword ptr [0x9c0820] */ { const u32 m_ = (u32)(0x9c0820u); ecx = (u32)(M32(m_)); }
  /* 009c4d36 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009c4d38 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009c4d39 call dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c4d3cu; SAVEALL; call_ind(c, t_); RETCHK(0x9c4d3cu, 0x9c4d39u); LOADALL; }
  /* 009c4d3c add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c4d3f mov ecx, dword ptr [0x9c0820] */ { const u32 m_ = (u32)(0x9c0820u); ecx = (u32)(M32(m_)); }
  /* 009c4d45 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009c4d47 push 0x3f800000 */ { u32 v_ = 0x3f800000u; esp -= 4; M32(esp) = v_; }
  /* 009c4d4c push dword ptr [0x9c0840] */ { const u32 m_ = (u32)(0x9c0840u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c4d52 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009c4d54 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009c4d56 call dword ptr [eax + 0xe4] */ { const u32 m_ = (u32)(eax + 0xe4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c4d5cu; SAVEALL; call_ind(c, t_); RETCHK(0x9c4d5cu, 0x9c4d56u); LOADALL; }
L_009c4d5c:;
  /* 009c4d5c popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009c4d5d lea esi, [ebx + 0xc5f0] */ esi = (u32)((u32)(ebx + 0xc5f0u));
  /* 009c4d63 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4d64(CPU *c) {
  NATIVE_HOOK(0x9c4d64u) REGS; LOADALL;
L_009c4d64:;
  /* 009c4d64 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4d66 je 0x9c4d72 */ if (ZF_) goto L_009c4d72;
  /* 009c4d68 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009c4d6a push 0x9c0838 */ { u32 v_ = 0x9c0838u; esp -= 4; M32(esp) = v_; }
  /* 009c4d6f call dword ptr [eax + 0x60] */ { const u32 m_ = (u32)(eax + 0x60u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c4d72u; SAVEALL; call_ind(c, t_); RETCHK(0x9c4d72u, 0x9c4d6fu); LOADALL; }
L_009c4d72:;
  /* 009c4d72 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4d73(CPU *c) {
  NATIVE_HOOK(0x9c4d73u) REGS; LOADALL;
L_009c4d73:;
  /* 009c4d73 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009c4d74 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009c4d75 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009c4d77 call 0x9e0700 */ esp -= 4; M32(esp) = 0x9c4d7cu; SAVEALL; F_009e0700(c); ABI_CHECK(0x9e0700u, 0x9c4d77u); RETCHK(0x9c4d7cu, 0x9c4d77u); LOADALL;
  /* 009c4d7c jne 0x9c4df5 */ if (!ZF_) goto L_009c4df5;
  /* 009c4d7e mov edx, dword ptr [edi + 0x2c] */ { const u32 m_ = (u32)(edi + 0x2cu); edx = (u32)(M32(m_)); }
  /* 009c4d81 mov ecx, dword ptr [0x9c0818] */ { const u32 m_ = (u32)(0x9c0818u); ecx = (u32)(M32(m_)); }
  /* 009c4d87 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4d89 je 0x9c4d9f */ if (ZF_) goto L_009c4d9f;
  /* 009c4d8b mov ecx, dword ptr [ecx + 0xbe48] */ { const u32 m_ = (u32)(ecx + 0xbe48u); ecx = (u32)(M32(m_)); }
  /* 009c4d91 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c4d93 je 0x9c4d9f */ if (ZF_) goto L_009c4d9f;
  /* 009c4d95 add ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009c4d98 cmp ecx, edi */ { u32 a_ = ecx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4d9a jne 0x9c4d9f */ if (!ZF_) goto L_009c4d9f;
  /* 009c4d9c or edx, 0xffffffff */ { u32 a_ = edx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
L_009c4d9f:;
  /* 009c4d9f xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_009c4da1:;
  /* 009c4da1 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4da4 jae 0x9c4df5 */ if (!CF_) goto L_009c4df5;
  /* 009c4da6 cmp dword ptr [ecx*8 + 0x9c0860], edx */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0860u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4dad je 0x9c4db2 */ if (ZF_) goto L_009c4db2;
  /* 009c4daf inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009c4db0 jmp 0x9c4da1 */ goto L_009c4da1;
L_009c4db2:;
  /* 009c4db2 mov ecx, dword ptr [ecx*8 + 0x9c0864] */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0864u); ecx = (u32)(M32(m_)); }
  /* 009c4db9 cmp ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4dbc jne 0x9c4dc5 */ if (!ZF_) goto L_009c4dc5;
  /* 009c4dbe mov eax, 0x4e2c */ { eax = (u32)(0x4e2cu); }
  /* 009c4dc3 jmp 0x9c4df5 */ goto L_009c4df5;
L_009c4dc5:;
  /* 009c4dc5 cmp ecx, 2 */ { u32 a_ = ecx, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4dc8 jne 0x9c4dd1 */ if (!ZF_) goto L_009c4dd1;
  /* 009c4dca mov eax, 0x4e2d */ { eax = (u32)(0x4e2du); }
  /* 009c4dcf jmp 0x9c4df5 */ goto L_009c4df5;
L_009c4dd1:;
  /* 009c4dd1 cmp ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4dd4 jne 0x9c4ddd */ if (!ZF_) goto L_009c4ddd;
  /* 009c4dd6 mov eax, 0x4e2e */ { eax = (u32)(0x4e2eu); }
  /* 009c4ddb jmp 0x9c4df5 */ goto L_009c4df5;
L_009c4ddd:;
  /* 009c4ddd cmp ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4de0 jne 0x9c4de9 */ if (!ZF_) goto L_009c4de9;
  /* 009c4de2 mov eax, 0x4e2f */ { eax = (u32)(0x4e2fu); }
  /* 009c4de7 jmp 0x9c4df5 */ goto L_009c4df5;
L_009c4de9:;
  /* 009c4de9 cmp ecx, 5 */ { u32 a_ = ecx, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c4dec jne 0x9c4df5 */ if (!ZF_) goto L_009c4df5;
  /* 009c4dee mov eax, 0x4e31 */ { eax = (u32)(0x4e31u); }
  /* 009c4df3 jmp 0x9c4df5 */ goto L_009c4df5;
L_009c4df5:;
  /* 009c4df5 pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
  /* 009c4df6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009c4df7 mov dword ptr [edi + 0x1a0], eax */ { const u32 m_ = (u32)(edi + 0x1a0u); M32(m_) = (u32)(eax); }
  /* 009c4dfd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c4f20(CPU *c) {
  NATIVE_HOOK(0x9c4f20u) REGS; LOADALL;
L_009c4f20:;
  /* 009c4f20 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009c4f21 mov esi, dword ptr [edi + 0x108] */ { const u32 m_ = (u32)(edi + 0x108u); esi = (u32)(M32(m_)); }
  /* 009c4f27 call 0x531380 */ esp -= 4; M32(esp) = 0x9c4f2cu; SAVEALL; F_00531380(c); ABI_CHECK(0x531380u, 0x9c4f27u); RETCHK(0x9c4f2cu, 0x9c4f27u); LOADALL;
  /* 009c4f2c mov dword ptr [edi + 0x108], 0 */ { const u32 m_ = (u32)(edi + 0x108u); M32(m_) = (u32)(0x0u); }
  /* 009c4f36 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009c4f37 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009c4f39 jmp 0x54bd10 */ SAVEALL; F_0054bd10(c); return;
}

void F_009c4f40(CPU *c) {
  NATIVE_HOOK(0x9c4f40u) REGS; LOADALL;
L_009c4f40:;
  /* 009c4f40 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009c4f41 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009c4f42 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009c4f43 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009c4f44 mov esi, dword ptr [ebx + 0x108] */ { const u32 m_ = (u32)(ebx + 0x108u); esi = (u32)(M32(m_)); }
  /* 009c4f4a call 0x531380 */ esp -= 4; M32(esp) = 0x9c4f4fu; SAVEALL; F_00531380(c); ABI_CHECK(0x531380u, 0x9c4f4au); RETCHK(0x9c4f4fu, 0x9c4f4au); LOADALL;
  /* 009c4f4f mov dword ptr [ebx + 0x108], 0 */ { const u32 m_ = (u32)(ebx + 0x108u); M32(m_) = (u32)(0x0u); }
  /* 009c4f59 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009c4f5a pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
  /* 009c4f5b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009c4f5c pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009c4f5d jmp 0x531340 */ SAVEALL; F_00531340(c); return;
}

void F_009c5202(CPU *c) {
  NATIVE_HOOK(0x9c5202u) REGS; LOADALL;
L_009c5202:;
  /* 009c5202 cmp byte ptr [0x9c7000], 0 */ { const u32 m_ = (u32)(0x9c7000u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c5209 je 0x9c5212 */ if (ZF_) goto L_009c5212;
  /* 009c520b lea eax, [esi + 0x9c8000] */ eax = (u32)((u32)(esi + 0x9c8000u));
  /* 009c5211 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c5212:;
  /* 009c5212 lea eax, [esi + edi + 0x69c] */ eax = (u32)((u32)(esi + edi + 0x69cu));
  /* 009c5219 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c521a(CPU *c) {
  NATIVE_HOOK(0x9c521au) REGS; LOADALL;
L_009c521a:;
  /* 009c521a cmp byte ptr [0x9c7001], 0 */ { const u32 m_ = (u32)(0x9c7001u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c5221 je 0x9c522a */ if (ZF_) goto L_009c522a;
  /* 009c5223 lea eax, [esi + 0x9cc000] */ eax = (u32)((u32)(esi + 0x9cc000u));
  /* 009c5229 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c522a:;
  /* 009c522a lea eax, [esi + edi + 0x2dc] */ eax = (u32)((u32)(esi + edi + 0x2dcu));
  /* 009c5231 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c5232(CPU *c) {
  NATIVE_HOOK(0x9c5232u) REGS; LOADALL;
L_009c5232:;
  /* 009c5232 cmp byte ptr [0x9c7002], 0 */ { const u32 m_ = (u32)(0x9c7002u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c5239 je 0x9c5242 */ if (ZF_) goto L_009c5242;
  /* 009c523b lea eax, [esi + 0x9d0000] */ eax = (u32)((u32)(esi + 0x9d0000u));
  /* 009c5241 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c5242:;
  /* 009c5242 lea eax, [esi + edi + 0x73c] */ eax = (u32)((u32)(esi + edi + 0x73cu));
  /* 009c5249 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c524a(CPU *c) {
  NATIVE_HOOK(0x9c524au) REGS; LOADALL;
L_009c524a:;
  /* 009c524a cmp byte ptr [0x9c7002], 0 */ { const u32 m_ = (u32)(0x9c7002u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c5251 je 0x9c525a */ if (ZF_) goto L_009c525a;
  /* 009c5253 lea eax, [edi + 0x9d0000] */ eax = (u32)((u32)(edi + 0x9d0000u));
  /* 009c5259 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c525a:;
  /* 009c525a lea eax, [edi + ebx + 0x73c] */ eax = (u32)((u32)(edi + ebx + 0x73cu));
  /* 009c5261 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c5262(CPU *c) {
  NATIVE_HOOK(0x9c5262u) REGS; LOADALL;
L_009c5262:;
  /* 009c5262 cmp byte ptr [0x9c7002], 0 */ { const u32 m_ = (u32)(0x9c7002u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c5269 je 0x9c5272 */ if (ZF_) goto L_009c5272;
  /* 009c526b lea esi, [esi + 0x9d0000] */ esi = (u32)((u32)(esi + 0x9d0000u));
  /* 009c5271 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c5272:;
  /* 009c5272 lea esi, [esi + ebx + 0x73c] */ esi = (u32)((u32)(esi + ebx + 0x73cu));
  /* 009c5279 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c527a(CPU *c) {
  NATIVE_HOOK(0x9c527au) REGS; LOADALL;
L_009c527a:;
  /* 009c527a cmp byte ptr [0x9c7002], 0 */ { const u32 m_ = (u32)(0x9c7002u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c5281 je 0x9c528a */ if (ZF_) goto L_009c528a;
  /* 009c5283 lea esi, [esi + 0x9d0000] */ esi = (u32)((u32)(esi + 0x9d0000u));
  /* 009c5289 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c528a:;
  /* 009c528a lea esi, [esi + edi + 0x73c] */ esi = (u32)((u32)(esi + edi + 0x73cu));
  /* 009c5291 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c5292(CPU *c) {
  NATIVE_HOOK(0x9c5292u) REGS; LOADALL;
L_009c5292:;
  /* 009c5292 cmp byte ptr [0x9c7002], 0 */ { const u32 m_ = (u32)(0x9c7002u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c5299 je 0x9c52a2 */ if (ZF_) goto L_009c52a2;
  /* 009c529b lea ebx, [edi + 0x9d0000] */ ebx = (u32)((u32)(edi + 0x9d0000u));
  /* 009c52a1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c52a2:;
  /* 009c52a2 lea ebx, [edi + edx + 0x73c] */ ebx = (u32)((u32)(edi + edx + 0x73cu));
  /* 009c52a9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c52aa(CPU *c) {
  NATIVE_HOOK(0x9c52aau) REGS; LOADALL;
L_009c52aa:;
  /* 009c52aa cmp byte ptr [0x9c7002], 0 */ { const u32 m_ = (u32)(0x9c7002u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c52b1 je 0x9c52ba */ if (ZF_) goto L_009c52ba;
  /* 009c52b3 lea ecx, [ebx + 0x9d0000] */ ecx = (u32)((u32)(ebx + 0x9d0000u));
  /* 009c52b9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c52ba:;
  /* 009c52ba lea ecx, [ebx + esi + 0x73c] */ ecx = (u32)((u32)(ebx + esi + 0x73cu));
  /* 009c52c1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c52c2(CPU *c) {
  NATIVE_HOOK(0x9c52c2u) REGS; LOADALL;
L_009c52c2:;
  /* 009c52c2 cmp byte ptr [0x9c7003], 0 */ { const u32 m_ = (u32)(0x9c7003u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c52c9 je 0x9c52d6 */ if (ZF_) goto L_009c52d6;
  /* 009c52cb lea ecx, [ebx + ebx*2] */ ecx = (u32)((u32)(ebx + ebx * 2u));
  /* 009c52ce lea eax, [ecx*4 + 0x9d4000] */ eax = (u32)((u32)(ecx * 4u + 0x9d4000u));
  /* 009c52d5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c52d6:;
  /* 009c52d6 add ebx, 7 */ { u32 a_ = ebx, b_ = 0x7u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 009c52d9 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009c52db lea ecx, [eax + eax*2] */ ecx = (u32)((u32)(eax + eax * 2u));
  /* 009c52de lea eax, [edi + ecx*4] */ eax = (u32)((u32)(edi + ecx * 4u));
  /* 009c52e1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c52e2(CPU *c) {
  NATIVE_HOOK(0x9c52e2u) REGS; LOADALL;
L_009c52e2:;
  /* 009c52e2 cmp byte ptr [0x9c7000], 0 */ { const u32 m_ = (u32)(0x9c7000u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c52e9 je 0x9c5306 */ if (ZF_) goto L_009c5306;
  /* 009c52eb mov ecx, 0x9d7000 */ { ecx = (u32)(0x9d7000u); }
  /* 009c52f0 mov dword ptr [ebp - 0x47c], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffb84u); M32(m_) = (u32)(ecx); }
  /* 009c52f6 mov ecx, 0x3e8 */ { ecx = (u32)(0x3e8u); }
  /* 009c52fb mov edx, 0x9d8000 */ { edx = (u32)(0x9d8000u); }
  /* 009c5300 mov eax, 0x9d9000 */ { eax = (u32)(0x9d9000u); }
  /* 009c5305 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c5306:;
  /* 009c5306 lea ecx, [eax + 0x90] */ ecx = (u32)((u32)(eax + 0x90u));
  /* 009c530c mov dword ptr [ebp - 0x47c], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffb84u); M32(m_) = (u32)(ecx); }
  /* 009c5312 mov ecx, dword ptr [eax + 0xf4] */ { const u32 m_ = (u32)(eax + 0xf4u); ecx = (u32)(M32(m_)); }
  /* 009c5318 lea edx, [eax + 0xc4] */ edx = (u32)((u32)(eax + 0xc4u));
  /* 009c531e add eax, 0xf8 */ { u32 a_ = eax, b_ = 0xf8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009c5323 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c5324(CPU *c) {
  NATIVE_HOOK(0x9c5324u) REGS; LOADALL;
L_009c5324:;
  /* 009c5324 cmp byte ptr [0x9c7000], 0 */ { const u32 m_ = (u32)(0x9c7000u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c532b je 0x9c534f */ if (ZF_) goto L_009c534f;
  /* 009c532d mov edx, 0x9d9000 */ { edx = (u32)(0x9d9000u); }
  /* 009c5332 mov dword ptr [ebp - 4], 0xe */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0xeu); }
  /* 009c5339 mov dword ptr [ebp - 0x104], edx */ { const u32 m_ = (u32)(ebp + 0xfffffefcu); M32(m_) = (u32)(edx); }
  /* 009c533f mov edx, 0x3e8 */ { edx = (u32)(0x3e8u); }
  /* 009c5344 mov eax, 0x9d7000 */ { eax = (u32)(0x9d7000u); }
  /* 009c5349 mov ecx, 0x9d8000 */ { ecx = (u32)(0x9d8000u); }
  /* 009c534e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c534f:;
  /* 009c534f lea edx, [ecx + 0xf8] */ edx = (u32)((u32)(ecx + 0xf8u));
  /* 009c5355 mov dword ptr [ebp - 4], 0xe */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0xeu); }
  /* 009c535c mov dword ptr [ebp - 0x104], edx */ { const u32 m_ = (u32)(ebp + 0xfffffefcu); M32(m_) = (u32)(edx); }
  /* 009c5362 mov edx, dword ptr [ecx + 0xc0] */ { const u32 m_ = (u32)(ecx + 0xc0u); edx = (u32)(M32(m_)); }
  /* 009c5368 lea eax, [ecx + 0x90] */ eax = (u32)((u32)(ecx + 0x90u));
  /* 009c536e add ecx, 0xc4 */ { u32 a_ = ecx, b_ = 0xc4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009c5374 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c5375(CPU *c) {
  NATIVE_HOOK(0x9c5375u) REGS; LOADALL;
L_009c5375:;
  /* 009c5375 cmp byte ptr [0x9c7003], 0 */ { const u32 m_ = (u32)(0x9c7003u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c537c je 0x9c5390 */ if (ZF_) goto L_009c5390;
  /* 009c537e mov edx, 0x9da000 */ { edx = (u32)(0x9da000u); }
  /* 009c5383 mov ecx, 0x9db000 */ { ecx = (u32)(0x9db000u); }
  /* 009c5388 mov eax, 0x3e8 */ { eax = (u32)(0x3e8u); }
  /* 009c538d test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c538f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c5390:;
  /* 009c5390 lea edx, [eax + 0x960] */ edx = (u32)((u32)(eax + 0x960u));
  /* 009c5396 lea ecx, [eax + 0x9e4] */ ecx = (u32)((u32)(eax + 0x9e4u));
  /* 009c539c mov eax, dword ptr [eax + 0xa64] */ { const u32 m_ = (u32)(eax + 0xa64u); eax = (u32)(M32(m_)); }
  /* 009c53a2 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c53a4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c53a5(CPU *c) {
  NATIVE_HOOK(0x9c53a5u) REGS; LOADALL;
L_009c53a5:;
  /* 009c53a5 cmp byte ptr [0x9c7003], 0 */ { const u32 m_ = (u32)(0x9c7003u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c53ac je 0x9c53c4 */ if (ZF_) goto L_009c53c4;
  /* 009c53ae mov ecx, 0x9da000 */ { ecx = (u32)(0x9da000u); }
  /* 009c53b3 mov dword ptr [ebp - 0x27c], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffd84u); M32(m_) = (u32)(ecx); }
  /* 009c53b9 mov ecx, 0x3e8 */ { ecx = (u32)(0x3e8u); }
  /* 009c53be mov edx, 0x9db000 */ { edx = (u32)(0x9db000u); }
  /* 009c53c3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c53c4:;
  /* 009c53c4 lea ecx, [eax + 0x960] */ ecx = (u32)((u32)(eax + 0x960u));
  /* 009c53ca mov dword ptr [ebp - 0x27c], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffd84u); M32(m_) = (u32)(ecx); }
  /* 009c53d0 mov ecx, dword ptr [eax + 0xa64] */ { const u32 m_ = (u32)(eax + 0xa64u); ecx = (u32)(M32(m_)); }
  /* 009c53d6 lea edx, [eax + 0x9e4] */ edx = (u32)((u32)(eax + 0x9e4u));
  /* 009c53dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c53dd(CPU *c) {
  NATIVE_HOOK(0x9c53ddu) REGS; LOADALL;
L_009c53dd:;
  /* 009c53dd cmp byte ptr [0x9c7003], 0 */ { const u32 m_ = (u32)(0x9c7003u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c53e4 je 0x9c53ec */ if (ZF_) goto L_009c53ec;
  /* 009c53e6 mov eax, 0x9dc000 */ { eax = (u32)(0x9dc000u); }
  /* 009c53eb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c53ec:;
  /* 009c53ec add eax, 0xa68 */ { u32 a_ = eax, b_ = 0xa68u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009c53f1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c5560(CPU *c) {
  NATIVE_HOOK(0x9c5560u) REGS; LOADALL;
L_009c5560:;
  /* 009c5560 cmp dword ptr [ebx + 0x63c], 0 */ { const u32 m_ = (u32)(ebx + 0x63cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5567 je 0x9c557b */ if (ZF_) goto L_009c557b;
  /* 009c5569 fld dword ptr [ebx + 0x4d8] */ { const u32 m_ = (u32)(ebx + 0x4d8u); FPUSH((double)MF32(m_)); }
  /* 009c556f fmul dword ptr [0x656ea4] */ { const u32 m_ = (u32)(0x656ea4u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009c5575 fstp dword ptr [ebx + 0x4d8] */ { const u32 m_ = (u32)(ebx + 0x4d8u); MF32(m_) = (float)ST(0); FPOP(); }
L_009c557b:;
  /* 009c557b mov dword ptr [ebx + 0x63c], esi */ { const u32 m_ = (u32)(ebx + 0x63cu); M32(m_) = (u32)(esi); }
  /* 009c5581 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c5590(CPU *c) {
  NATIVE_HOOK(0x9c5590u) REGS; LOADALL;
L_009c5590:;
  /* 009c5590 fld dword ptr [ebx + 0x4d8] */ { const u32 m_ = (u32)(ebx + 0x4d8u); FPUSH((double)MF32(m_)); }
  /* 009c5596 cmp dword ptr [ebx + 0x63c], 0 */ { const u32 m_ = (u32)(ebx + 0x63cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c559d jne 0x9c55a5 */ if (!ZF_) goto L_009c55a5;
  /* 009c559f fmul dword ptr [0x656ee0] */ { const u32 m_ = (u32)(0x656ee0u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
L_009c55a5:;
  /* 009c55a5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c5650(CPU *c) {
  NATIVE_HOOK(0x9c5650u) REGS; LOADALL;
L_009c5650:;
  /* 009c5650 movsx edx, word ptr [eax + 0xb60] */ { const u32 m_ = (u32)(eax + 0xb60u); edx = (u32)((u32)sxt(M16(m_), 2) & 0xffffffffu); }
  /* 009c5657 cmp edx, 0x64 */ { u32 a_ = edx, b_ = 0x64u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c565a jl 0x9c5699 */ if (LT_) goto L_009c5699;
  /* 009c565c push 0x9c562d */ { u32 v_ = 0x9c562du; esp -= 4; M32(esp) = v_; }
  /* 009c5661 cmp edx, 0xc8 */ { u32 a_ = edx, b_ = 0xc8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5667 jl 0x9c567f */ if (LT_) goto L_009c567f;
  /* 009c5669 mov dword ptr [esp], 0x9c5600 */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)(0x9c5600u); }
  /* 009c5670 cmp edx, 0x112 */ { u32 a_ = edx, b_ = 0x112u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5676 jl 0x9c567f */ if (LT_) goto L_009c567f;
  /* 009c5678 mov dword ptr [esp], 0x9c5617 */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)(0x9c5617u); }
L_009c567f:;
  /* 009c567f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009c5680 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 009c5682 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c5686 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9c568bu; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9c5686u); RETCHK(0x9c568bu, 0x9c5686u); LOADALL;
  /* 009c568b mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009c568d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009c568e add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c5691 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009c5693 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009c5695 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c5698u; SAVEALL; call_ind(c, t_); RETCHK(0x9c5698u, 0x9c5695u); LOADALL; }
  /* 009c5698 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c5699:;
  /* 009c5699 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009c569b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009c569d call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c56a0u; SAVEALL; call_ind(c, t_); RETCHK(0x9c56a0u, 0x9c569du); LOADALL; }
  /* 009c56a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009c578d(CPU *c) {
  NATIVE_HOOK(0x9c578du) REGS; LOADALL;
  goto L_009c578d;
L_005166a0:;
  /* 005166a0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 005166a1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 005166a3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 005166a4 mov edi, eax */ { edi = (u32)(eax); }
  /* 005166a6 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 005166a8 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 005166aa jne 0x516713 */ if (!ZF_) goto L_00516713;
  /* 005166ac fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 005166af fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 005166b2 fcom dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); }
  /* 005166b8 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 005166ba test ah, 0x41 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x41u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 005166bd je 0x5166c7 */ if (ZF_) goto L_005166c7;
  /* 005166bf fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 005166c1 fld dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); FPUSH((double)MF32(m_)); }
  /* 005166c4 fsub dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ST(0) = FR(ST(0) - (double)MF32(m_)); }
L_005166c7:;
  /* 005166c7 fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 005166ca fsub dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 005166cc fcom dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); }
  /* 005166d2 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 005166d4 test ah, 0x41 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x41u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 005166d7 je 0x5166e0 */ if (ZF_) goto L_005166e0;
  /* 005166d9 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 005166db fld dword ptr [esi] */ { const u32 m_ = (u32)(esi); FPUSH((double)MF32(m_)); }
  /* 005166dd fsub dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
L_005166e0:;
  /* 005166e0 fxch st(1) */ { double t_ = ST(0); ST(0) = ST(1); ST(1) = t_; }
  /* 005166e2 call 0x61b154 */ esp -= 4; M32(esp) = 0x5166e7u; SAVEALL; F_0061b154(c); ABI_CHECK(0x61b154u, 0x5166e2u); RETCHK(0x5166e7u, 0x5166e2u); LOADALL;
  /* 005166e7 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 005166e8 call 0x61b154 */ esp -= 4; M32(esp) = 0x5166edu; SAVEALL; F_0061b154(c); ABI_CHECK(0x61b154u, 0x5166e8u); RETCHK(0x5166edu, 0x5166e8u); LOADALL;
  /* 005166ed mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 005166f0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 005166f1 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 005166f4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 005166f5 add ecx, 0x234 */ { u32 a_ = ecx, b_ = 0x234u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 005166fb push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 005166fc call 0x5288e0 */ esp -= 4; M32(esp) = 0x516701u; SAVEALL; F_005288e0(c); ABI_CHECK(0x5288e0u, 0x5166fcu); RETCHK(0x516701u, 0x5166fcu); LOADALL;
  /* 00516701 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 00516704 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 00516706 mov edx, eax */ { edx = (u32)(eax); }
  /* 00516708 call 0x528970 */ esp -= 4; M32(esp) = 0x51670du; SAVEALL; F_00528970(c); ABI_CHECK(0x528970u, 0x516708u); RETCHK(0x51670du, 0x516708u); LOADALL;
  /* 0051670d mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 0051670f test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 00516711 je 0x51677e */ if (ZF_) goto L_0051677e;
L_00516713:;
  /* 00516713 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 00516715 call 0x526830 */ esp -= 4; M32(esp) = 0x51671au; SAVEALL; F_00526830(c); ABI_CHECK(0x526830u, 0x516715u); RETCHK(0x51671au, 0x516715u); LOADALL;
  /* 0051671a mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
  /* 0051671d mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 0051671f call 0x526840 */ esp -= 4; M32(esp) = 0x516724u; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x51671fu); RETCHK(0x516724u, 0x51671fu); LOADALL;
  /* 00516724 fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 00516727 fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 0051672a fcom dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); }
  /* 00516730 fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 00516732 test ah, 0x41 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x41u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 00516735 je 0x51673f */ if (ZF_) goto L_0051673f;
  /* 00516737 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 00516739 fld dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); FPUSH((double)MF32(m_)); }
  /* 0051673c fsub dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ST(0) = FR(ST(0) - (double)MF32(m_)); }
L_0051673f:;
  /* 0051673f fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 00516742 fsub dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 00516744 fcom dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); }
  /* 0051674a fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 0051674c test ah, 0x41 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x41u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 0051674f je 0x516758 */ if (ZF_) goto L_00516758;
  /* 00516751 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 00516753 fld dword ptr [esi] */ { const u32 m_ = (u32)(esi); FPUSH((double)MF32(m_)); }
  /* 00516755 fsub dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
L_00516758:;
  /* 00516758 mov edi, dword ptr [edi] */ { const u32 m_ = (u32)(edi); edi = (u32)(M32(m_)); }
  /* 0051675a fild dword ptr [edi + 0x10] */ { const u32 m_ = (u32)(edi + 0x10u); FPUSH((double)(s32)M32(m_)); }
  /* 0051675d sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 00516760 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 00516762 fdivr st(2) */ ST(0) = FR(ST(2) / ST(0));
  /* 00516764 fstp dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 00516768 fild dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); FPUSH((double)(s32)M32(m_)); }
  /* 0051676b fdivr st(1) */ ST(0) = FR(ST(1) / ST(0));
  /* 0051676d fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 00516770 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 00516772 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 00516774 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 00516776 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 00516777 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 00516779 call 0x500ca0 */ esp -= 4; M32(esp) = 0x51677eu; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x516779u); RETCHK(0x51677eu, 0x516779u); LOADALL;
L_0051677e:;
  /* 0051677e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 0051677f pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 00516780 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c578d:;
  /* 009c578d cmp byte ptr [edi + 0x52], 0 */ { const u32 m_ = (u32)(edi + 0x52u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c5791 je 0x9c5819 */ if (ZF_) goto L_009c5819;
  /* 009c5797 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009c5798 mov ecx, dword ptr [0x9c1418] */ { const u32 m_ = (u32)(0x9c1418u); ecx = (u32)(M32(m_)); }
  /* 009c579e test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c57a0 je 0x9c580e */ if (ZF_) goto L_009c580e;
  /* 009c57a2 mov ecx, dword ptr [ecx + 0x194] */ { const u32 m_ = (u32)(ecx + 0x194u); ecx = (u32)(M32(m_)); }
  /* 009c57a8 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c57aa je 0x9c580e */ if (ZF_) goto L_009c580e;
  /* 009c57ac mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009c57af test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c57b1 je 0x9c580e */ if (ZF_) goto L_009c580e;
  /* 009c57b3 mov ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); ecx = (u32)(M32(m_)); }
  /* 009c57b5 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c57b7 je 0x9c580e */ if (ZF_) goto L_009c580e;
  /* 009c57b9 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009c57bb call 0x526830 */ esp -= 4; M32(esp) = 0x9c57c0u; SAVEALL; F_00526830(c); ABI_CHECK(0x526830u, 0x9c57bbu); RETCHK(0x9c57c0u, 0x9c57bbu); LOADALL;
  /* 009c57c0 mov eax, 0x9c1408 */ { eax = (u32)(0x9c1408u); }
  /* 009c57c5 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009c57c7 call 0x526840 */ esp -= 4; M32(esp) = 0x9c57ccu; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9c57c7u); RETCHK(0x9c57ccu, 0x9c57c7u); LOADALL;
  /* 009c57cc sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c57cf fld dword ptr [esi] */ { const u32 m_ = (u32)(esi); FPUSH((double)MF32(m_)); }
  /* 009c57d1 fst dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); }
  /* 009c57d4 fadd dword ptr [0x9c1410] */ { const u32 m_ = (u32)(0x9c1410u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009c57da fstp dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009c57de fld dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009c57e1 fadd dword ptr [0x9c140c] */ { const u32 m_ = (u32)(0x9c140cu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009c57e7 fst dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); MF32(m_) = (float)ST(0); }
  /* 009c57eb fadd dword ptr [0x9c1410] */ { const u32 m_ = (u32)(0x9c1410u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009c57f1 fstp dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009c57f5 mov ecx, esp */ { ecx = (u32)(esp); }
  /* 009c57f7 push 0x3f800000 */ { u32 v_ = 0x3f800000u; esp -= 4; M32(esp) = v_; }
  /* 009c57fc push 0x3f800000 */ { u32 v_ = 0x3f800000u; esp -= 4; M32(esp) = v_; }
  /* 009c5801 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009c5803 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009c5805 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009c5806 call 0x500ca0 */ esp -= 4; M32(esp) = 0x9c580bu; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9c5806u); RETCHK(0x9c580bu, 0x9c5806u); LOADALL;
  /* 009c580b add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009c580e:;
  /* 009c580e popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009c580f fld dword ptr [esi] */ { const u32 m_ = (u32)(esi); FPUSH((double)MF32(m_)); }
  /* 009c5811 fadd dword ptr [0x9c1404] */ { const u32 m_ = (u32)(0x9c1404u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009c5817 fstp dword ptr [esi] */ { const u32 m_ = (u32)(esi); MF32(m_) = (float)ST(0); FPOP(); }
L_009c5819:;
  /* 009c5819 cmp byte ptr [edi + 0x53], 0 */ { const u32 m_ = (u32)(edi + 0x53u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009c581d jne 0x9e3500 */ if (!ZF_) goto L_009e3500;
  /* 009c5823 jmp 0x9e0100 */ goto L_009e0100;
L_009de540:;
  /* 009de540 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 009de542 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de544 jne 0x9de54b */ if (!ZF_) goto L_009de54b;
  /* 009de546 jmp 0x5166a0 */ goto L_005166a0;
L_009de54b:;
  /* 009de54b push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 009de54c mov ebp, esp */ { ebp = (u32)(esp); }
  /* 009de54e sub esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009de551 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009de552 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009de553 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009de554 mov dword ptr [ebp - 0x24], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(ecx); }
  /* 009de557 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009de559 call 0x526830 */ esp -= 4; M32(esp) = 0x9de55eu; SAVEALL; F_00526830(c); ABI_CHECK(0x526830u, 0x9de559u); RETCHK(0x9de55eu, 0x9de559u); LOADALL;
  /* 009de55e lea edx, [edi + 8] */ edx = (u32)((u32)(edi + 0x8u));
  /* 009de561 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009de563:;
  /* 009de563 movzx ecx, byte ptr [edx] */ { const u32 m_ = (u32)(edx); ecx = (u32)(M8(m_)); }
  /* 009de566 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de568 je 0x9de585 */ if (ZF_) goto L_009de585;
  /* 009de56a inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009de56b cmp ecx, 0x80 */ { u32 a_ = ecx, b_ = 0x80u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de571 jb 0x9de580 */ if (CF_) goto L_009de580;
  /* 009de573 cmp ecx, 0xc0 */ { u32 a_ = ecx, b_ = 0xc0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de579 jb 0x9de563 */ if (CF_) goto L_009de563;
  /* 009de57b add eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009de57e jmp 0x9de563 */ goto L_009de563;
L_009de580:;
  /* 009de580 add eax, 7 */ { u32 a_ = eax, b_ = 0x7u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009de583 jmp 0x9de563 */ goto L_009de563;
L_009de585:;
  /* 009de585 add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009de588 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 009de58b fld dword ptr [esi] */ { const u32 m_ = (u32)(esi); FPUSH((double)MF32(m_)); }
  /* 009de58d fistp dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009de590 fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009de593 fistp dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009de596 fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009de599 fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009de59c mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 009de59f fidiv dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009de5a2 fstp dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009de5a5 call dword ptr [0x62e1a4] */ { const u32 m_ = (u32)(0x62e1a4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9de5abu; SAVEALL; call_ind(c, t_); RETCHK(0x9de5abu, 0x9de5a5u); LOADALL; }
  /* 009de5ab shr eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009de5ae mov dword ptr [ebp - 0x38], eax */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(eax); }
  /* 009de5b1 mov eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); eax = (u32)(M32(m_)); }
  /* 009de5b4 mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
L_009de5b7:;
  /* 009de5b7 mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 009de5ba cmp eax, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de5bd jge 0x9de6c7 */ if (!LT_) goto L_009de6c7;
  /* 009de5c3 lea edx, [eax + 4] */ edx = (u32)((u32)(eax + 0x4u));
  /* 009de5c6 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009de5c8 sub ecx, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009de5cb cmp ecx, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de5ce jl 0x9de5d3 */ if (LT_) goto L_009de5d3;
  /* 009de5d0 mov edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); edx = (u32)(M32(m_)); }
L_009de5d3:;
  /* 009de5d3 cmp edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de5d6 jle 0x9de5db */ if ((ZF_|LT_)) goto L_009de5db;
  /* 009de5d8 mov edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); edx = (u32)(M32(m_)); }
L_009de5db:;
  /* 009de5db mov dword ptr [ebp - 0x34], edx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edx); }
  /* 009de5de mov eax, ecx */ { eax = (u32)(ecx); }
  /* 009de5e0 imul eax, eax, 0x600 */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x600u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009de5e6 cdq */ edx = (u32)((s32)eax >> 31);
  /* 009de5e7 idiv dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 q_, r_; SAVEALL; rt_divs(c, edx, eax, M32(m_), &q_, &r_, 0x9de5e7u); eax = q_; edx = r_; }
  /* 009de5ea add eax, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009de5ed xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009de5ef mov ecx, 0x600 */ { ecx = (u32)(0x600u); }
  /* 009de5f4 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9de5f4u); eax = q_; edx = r_; }
  /* 009de5f6 mov eax, edx */ { eax = (u32)(edx); }
  /* 009de5f8 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009de5fa shr ecx, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 009de5fd and eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009de602 mov edx, 0xff */ { edx = (u32)(0xffu); }
  /* 009de607 sub edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009de609 cmp ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de60c jb 0x9de625 */ if (CF_) goto L_009de625;
  /* 009de60e je 0x9de62f */ if (ZF_) goto L_009de62f;
  /* 009de610 cmp ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de613 jb 0x9de63b */ if (CF_) goto L_009de63b;
  /* 009de615 je 0x9de642 */ if (ZF_) goto L_009de642;
  /* 009de617 cmp ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de61a je 0x9de64e */ if (ZF_) goto L_009de64e;
  /* 009de61c mov eax, 0xffff0000 */ { eax = (u32)(0xffff0000u); }
  /* 009de621 or eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009de623 jmp 0x9de656 */ goto L_009de656;
L_009de625:;
  /* 009de625 shl eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009de628 or eax, 0xffff0000 */ { u32 a_ = eax, b_ = 0xffff0000u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009de62d jmp 0x9de656 */ goto L_009de656;
L_009de62f:;
  /* 009de62f shl edx, 0x10 */ { u32 n_ = (16u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009de632 mov eax, edx */ { eax = (u32)(edx); }
  /* 009de634 or eax, 0xff00ff00 */ { u32 a_ = eax, b_ = 0xff00ff00u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009de639 jmp 0x9de656 */ goto L_009de656;
L_009de63b:;
  /* 009de63b or eax, 0xff00ff00 */ { u32 a_ = eax, b_ = 0xff00ff00u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009de640 jmp 0x9de656 */ goto L_009de656;
L_009de642:;
  /* 009de642 shl edx, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009de645 mov eax, edx */ { eax = (u32)(edx); }
  /* 009de647 or eax, 0xff0000ff */ { u32 a_ = eax, b_ = 0xff0000ffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009de64c jmp 0x9de656 */ goto L_009de656;
L_009de64e:;
  /* 009de64e shl eax, 0x10 */ { u32 n_ = (16u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009de651 or eax, 0xff0000ff */ { u32 a_ = eax, b_ = 0xff0000ffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009de656:;
  /* 009de656 mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 009de659 fild dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); FPUSH((double)(s32)M32(m_)); }
  /* 009de65c fstp dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009de65f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009de662 mov dword ptr [ebp - 0xc], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 009de665 fild dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); FPUSH((double)(s32)M32(m_)); }
  /* 009de668 fadd dword ptr [0x656d80] */ { const u32 m_ = (u32)(0x656d80u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009de66e fstp dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009de671 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 009de674 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 009de677 lea eax, [ebp - 0x14] */ eax = (u32)((u32)(ebp + 0xffffffecu));
  /* 009de67a mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009de67c call 0x526840 */ esp -= 4; M32(esp) = 0x9de681u; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9de67cu); RETCHK(0x9de681u, 0x9de67cu); LOADALL;
  /* 009de681 mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 009de684 push dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009de687 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
  /* 009de68a sub eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009de68d mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 009de690 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009de693 fidiv dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009de696 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009de699 fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009de69c push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009de69e mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 009de6a1 sub eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009de6a4 mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 009de6a7 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009de6aa fidiv dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009de6ad sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009de6b0 fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009de6b3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009de6b4 lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 009de6b7 call 0x500ca0 */ esp -= 4; M32(esp) = 0x9de6bcu; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9de6b7u); RETCHK(0x9de6bcu, 0x9de6b7u); LOADALL;
  /* 009de6bc mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
  /* 009de6bf mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
  /* 009de6c2 jmp 0x9de5b7 */ goto L_009de5b7;
L_009de6c7:;
  /* 009de6c7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009de6c8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009de6c9 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009de6ca mov esp, ebp */ { esp = (u32)(ebp); }
  /* 009de6cc pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009de6cd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0100:;
  /* 009e0100 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 009e0101 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 009e0103 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e0104 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e0105 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e0106 sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0109 mov edi, eax */ { edi = (u32)(eax); }
  /* 009e010b fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e010e fsub dword ptr [0x9e027c] */ { const u32 m_ = (u32)(0x9e027cu); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e0114 fstp dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0117 cmp dword ptr [edi], 0 */ { const u32 m_ = (u32)(edi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e011a jne 0x9e0154 */ if (!ZF_) goto L_009e0154;
  /* 009e011c fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e011f fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e0122 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0125 fistp dword ptr [esp] */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e0128 push 0x400 */ { u32 v_ = 0x400u; esp -= 4; M32(esp) = v_; }
  /* 009e012d push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e0130 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 009e0133 add ecx, 0x234 */ { u32 a_ = ecx, b_ = 0x234u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e0139 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e013a call 0x5288e0 */ esp -= 4; M32(esp) = 0x9e013fu; SAVEALL; F_005288e0(c); ABI_CHECK(0x5288e0u, 0x9e013au); RETCHK(0x9e013fu, 0x9e013au); LOADALL;
  /* 009e013f add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0142 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009e0144 mov edx, eax */ { edx = (u32)(eax); }
  /* 009e0146 call 0x528970 */ esp -= 4; M32(esp) = 0x9e014bu; SAVEALL; F_00528970(c); ABI_CHECK(0x528970u, 0x9e0146u); RETCHK(0x9e014bu, 0x9e0146u); LOADALL;
  /* 009e014b cmp dword ptr [edi], 0 */ { const u32 m_ = (u32)(edi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e014e je 0x9e020f */ if (ZF_) goto L_009e020f;
L_009e0154:;
  /* 009e0154 fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e0157 fsub dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e0159 fistp dword ptr [esp] */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e015c mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e015f sub eax, dword ptr [esp] */ { const u32 m_ = (u32)(esp); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e0162 jg 0x9e0172 */ if (!(ZF_|LT_)) goto L_009e0172;
  /* 009e0164 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0167 mov eax, edi */ { eax = (u32)(edi); }
  /* 009e0169 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e016a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e016b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e016c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009e016d jmp 0x5166a0 */ goto L_005166a0;
L_009e0172:;
  /* 009e0172 mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e0176 call dword ptr [0x62e5e8] */ { const u32 m_ = (u32)(0x62e5e8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e017cu; SAVEALL; call_ind(c, t_); RETCHK(0x9e017cu, 0x9e0176u); LOADALL; }
  /* 009e017c mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009e0180 imul ecx, ecx, 0x21 */ { s64 p_ = (s64)(s32)ecx * (s64)(s32)0x21u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; ecx = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e0183 add ecx, 0xbb8 */ { u32 a_ = ecx, b_ = 0xbb8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e0189 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e018b div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e018bu); eax = q_; edx = r_; }
  /* 009e018d sub edx, 0x5dc */ { u32 a_ = edx, b_ = 0x5dcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009e0193 jg 0x9e0197 */ if (!(ZF_|LT_)) goto L_009e0197;
  /* 009e0195 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
L_009e0197:;
  /* 009e0197 mov eax, edx */ { eax = (u32)(edx); }
  /* 009e0199 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e019b mov ecx, 0x21 */ { ecx = (u32)(0x21u); }
  /* 009e01a0 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e01a0u); eax = q_; edx = r_; }
  /* 009e01a2 cmp eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e01a6 jbe 0x9e01ac */ if ((CF_|ZF_)) goto L_009e01ac;
  /* 009e01a8 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
L_009e01ac:;
  /* 009e01ac mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e01b0 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e01b2 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 009e01b4 call 0x526830 */ esp -= 4; M32(esp) = 0x9e01b9u; SAVEALL; F_00526830(c); ABI_CHECK(0x526830u, 0x9e01b4u); RETCHK(0x9e01b9u, 0x9e01b4u); LOADALL;
  /* 009e01b9 mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
  /* 009e01bc mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e01be call 0x526840 */ esp -= 4; M32(esp) = 0x9e01c3u; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9e01beu); RETCHK(0x9e01c3u, 0x9e01beu); LOADALL;
  /* 009e01c3 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 009e01c5 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e01c8 fild dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); FPUSH((double)(s32)M32(m_)); }
  /* 009e01cc fidiv dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e01cf fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e01d2 mov dword ptr [esp + 4], 0 */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(0x0u); }
  /* 009e01da mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 009e01de add eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e01e2 mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 009e01e6 fild dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e01ea fidiv dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e01ed fstp dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e01f1 fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e01f4 fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e01f7 fidiv dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e01fa fstp dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e01fe fild dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); FPUSH((double)(s32)M32(m_)); }
  /* 009e0202 fadd dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0204 fstp dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0207 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e0208 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 009e020a call 0x500ca0 */ esp -= 4; M32(esp) = 0x9e020fu; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9e020au); RETCHK(0x9e020fu, 0x9e020au); LOADALL;
L_009e020f:;
  /* 009e020f add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0212 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e0213 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e0214 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e0215 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009e0216 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e3500:;
  /* 009e3500 movzx ecx, byte ptr [edi + 0x53] */ { const u32 m_ = (u32)(edi + 0x53u); ecx = (u32)(M8(m_)); }
  /* 009e3504 and ecx, 0x3f */ { u32 a_ = ecx, b_ = 0x3fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 009e3507 je 0x9de540 */ if (ZF_) goto L_009de540;
  /* 009e350d cmp ecx, dword ptr [0x9c7800] */ { const u32 m_ = (u32)(0x9c7800u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3513 ja 0x9e3520 */ if (!(CF_|ZF_)) goto L_009e3520;
  /* 009e3515 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 009e3517 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e3519 jne 0x9e352f */ if (!ZF_) goto L_009e352f;
  /* 009e351b jmp 0x5166a0 */ goto L_005166a0;
L_009e3520:;
  /* 009e3520 test byte ptr [edi + 0x53], 0x40 */ { const u32 m_ = (u32)(edi + 0x53u); u32 a_ = M8(m_), b_ = 0x40u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e3524 jne 0x9de540 */ if (!ZF_) goto L_009de540;
  /* 009e352a jmp 0x9e0100 */ goto L_009e0100;
L_009e352f:;
  /* 009e352f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e3530 lea edx, [edi + 8] */ edx = (u32)((u32)(edi + 0x8u));
  /* 009e3533 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e3535:;
  /* 009e3535 movzx ecx, byte ptr [edx] */ { const u32 m_ = (u32)(edx); ecx = (u32)(M8(m_)); }
  /* 009e3538 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e353a je 0x9e3557 */ if (ZF_) goto L_009e3557;
  /* 009e353c inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e353d cmp ecx, 0x80 */ { u32 a_ = ecx, b_ = 0x80u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3543 jb 0x9e3552 */ if (CF_) goto L_009e3552;
  /* 009e3545 cmp ecx, 0xc0 */ { u32 a_ = ecx, b_ = 0xc0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e354b jb 0x9e3535 */ if (CF_) goto L_009e3535;
  /* 009e354d add eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3550 jmp 0x9e3535 */ goto L_009e3535;
L_009e3552:;
  /* 009e3552 add eax, 7 */ { u32 a_ = eax, b_ = 0x7u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3555 jmp 0x9e3535 */ goto L_009e3535;
L_009e3557:;
  /* 009e3557 add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e355a mov edx, eax */ { edx = (u32)(eax); }
  /* 009e355c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e355d movzx eax, byte ptr [edi + 0x53] */ { const u32 m_ = (u32)(edi + 0x53u); eax = (u32)(M8(m_)); }
  /* 009e3561 and eax, 0x3f */ { u32 a_ = eax, b_ = 0x3fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3564 or eax, 0x100 */ { u32 a_ = eax, b_ = 0x100u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3569 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 009e356a mov ebp, esp */ { ebp = (u32)(esp); }
  /* 009e356c sub esp, 0x68 */ { u32 a_ = esp, b_ = 0x68u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e356f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e3570 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e3571 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e3572 mov dword ptr [ebp - 0x24], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(ecx); }
  /* 009e3575 mov dword ptr [ebp - 0x60], eax */ { const u32 m_ = (u32)(ebp + 0xffffffa0u); M32(m_) = (u32)(eax); }
  /* 009e3578 movzx eax, al */ { eax = (u32)((eax & 0xffu)); }
  /* 009e357b imul eax, eax, 0x28 */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x28u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e357e add eax, 0x9c77dc */ { u32 a_ = eax, b_ = 0x9c77dcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3583 mov edi, eax */ { edi = (u32)(eax); }
  /* 009e3585 fld dword ptr [esi] */ { const u32 m_ = (u32)(esi); FPUSH((double)MF32(m_)); }
  /* 009e3587 fistp dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e358a fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e358d fistp dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e3590 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e3592 jg 0x9e35a4 */ if (!(ZF_|LT_)) goto L_009e35a4;
  /* 009e3594 mov edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); edx = (u32)(M32(m_)); }
  /* 009e3597 sub edx, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009e359a cmp edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e359d jge 0x9e35a4 */ if (!LT_) goto L_009e35a4;
  /* 009e359f mov edx, 1 */ { edx = (u32)(0x1u); }
L_009e35a4:;
  /* 009e35a4 mov dword ptr [ebp - 0x28], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(edx); }
  /* 009e35a7 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e35a9 call 0x526830 */ esp -= 4; M32(esp) = 0x9e35aeu; SAVEALL; F_00526830(c); ABI_CHECK(0x526830u, 0x9e35a9u); RETCHK(0x9e35aeu, 0x9e35a9u); LOADALL;
  /* 009e35ae test dword ptr [ebp - 0x60], 0x200 */ { const u32 m_ = (u32)(ebp + 0xffffffa0u); u32 a_ = M32(m_), b_ = 0x200u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e35b5 jne 0x9e35ce */ if (!ZF_) goto L_009e35ce;
  /* 009e35b7 mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 009e35ba fild dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); FPUSH((double)(s32)M32(m_)); }
  /* 009e35bd fstp dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e35c0 fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e35c3 fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e35c6 fidiv dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e35c9 fstp dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e35cc jmp 0x9e35e2 */ goto L_009e35e2;
L_009e35ce:;
  /* 009e35ce mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 009e35d1 mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e35d4 mov dword ptr [ebp - 0x2c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(eax); }
  /* 009e35d7 fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e35da fsub dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e35dc fdiv dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009e35df fstp dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); MF32(m_) = (float)ST(0); FPOP(); }
L_009e35e2:;
  /* 009e35e2 call dword ptr [0x62e1a4] */ { const u32 m_ = (u32)(0x62e1a4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e35e8u; SAVEALL; call_ind(c, t_); RETCHK(0x9e35e8u, 0x9e35e2u); LOADALL; }
  /* 009e35e8 mov dword ptr [ebp - 0x44], eax */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(eax); }
  /* 009e35eb mov dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(0x0u); }
  /* 009e35f2 test byte ptr [edi], 4 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e35f5 je 0x9e3615 */ if (ZF_) goto L_009e3615;
  /* 009e35f7 movzx ecx, word ptr [edi + 0x18] */ { const u32 m_ = (u32)(edi + 0x18u); ecx = (u32)(M16(m_)); }
  /* 009e35fb test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e35fd je 0x9e3615 */ if (ZF_) goto L_009e3615;
  /* 009e35ff xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3601 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e3601u); eax = q_; edx = r_; }
  /* 009e3603 movzx eax, byte ptr [edi + 0x1a] */ { const u32 m_ = (u32)(edi + 0x1au); eax = (u32)(M8(m_)); }
  /* 009e3607 imul eax, eax, 0xa */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0xau; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e360a cmp edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e360c jae 0x9e3615 */ if (!CF_) goto L_009e3615;
  /* 009e360e mov dword ptr [ebp - 0x48], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(0x1u); }
L_009e3615:;
  /* 009e3615 test byte ptr [edi], 2 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e3618 je 0x9e36ea */ if (ZF_) goto L_009e36ea;
  /* 009e361e mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 009e3621 mov eax, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); eax = (u32)(M32(m_)); }
  /* 009e3624 sub eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3627 mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 009e362a fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e362d fdiv dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009e3630 fstp dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3633 mov dword ptr [ebp - 0x54], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffacu); M32(m_) = (u32)(0x0u); }
L_009e363a:;
  /* 009e363a mov eax, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); eax = (u32)(M32(m_)); }
  /* 009e363d mov cl, byte ptr [edi + 0x21] */ { const u32 m_ = (u32)(edi + 0x21u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e3640 shr eax, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3642 and eax, 0x1ff */ { u32 a_ = eax, b_ = 0x1ffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3647 cmp eax, 0x100 */ { u32 a_ = eax, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e364c jb 0x9e3653 */ if (CF_) goto L_009e3653;
  /* 009e364e xor eax, 0x1ff */ { u32 a_ = eax, b_ = 0x1ffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e3653:;
  /* 009e3653 shr eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3656 movzx edx, byte ptr [edi + 0x1b] */ { const u32 m_ = (u32)(edi + 0x1bu); edx = (u32)(M8(m_)); }
  /* 009e365a add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e365c cmp dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3660 je 0x9e3667 */ if (ZF_) goto L_009e3667;
  /* 009e3662 add eax, 0x96 */ { u32 a_ = eax, b_ = 0x96u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
L_009e3667:;
  /* 009e3667 cmp eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e366c jbe 0x9e3673 */ if ((CF_|ZF_)) goto L_009e3673;
  /* 009e366e mov eax, 0xff */ { eax = (u32)(0xffu); }
L_009e3673:;
  /* 009e3673 shl eax, 0x18 */ { u32 n_ = (24u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3676 mov edx, dword ptr [edi + 0x10] */ { const u32 m_ = (u32)(edi + 0x10u); edx = (u32)(M32(m_)); }
  /* 009e3679 and edx, 0xffffff */ { u32 a_ = edx, b_ = 0xffffffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e367f or eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3681 mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 009e3684 lea eax, [ebp - 0x14] */ eax = (u32)((u32)(ebp + 0xffffffecu));
  /* 009e3687 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e3689 call 0x526840 */ esp -= 4; M32(esp) = 0x9e368eu; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9e3689u); RETCHK(0x9e368eu, 0x9e3689u); LOADALL;
  /* 009e368e mov eax, dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); eax = (u32)(M32(m_)); }
  /* 009e3691 movsx edx, byte ptr [eax*2 + 0x9e4278] */ { const u32 m_ = (u32)(eax * 2u + 0x9e4278u); edx = (u32)((u32)sxt(M8(m_), 1) & 0xffffffffu); }
  /* 009e3699 mov dword ptr [ebp - 0x18], edx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(edx); }
  /* 009e369c fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e369f fadd dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e36a1 fstp dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e36a4 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e36a7 fadd dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e36aa fstp dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e36ad movsx edx, byte ptr [eax*2 + 0x9e4279] */ { const u32 m_ = (u32)(eax * 2u + 0x9e4279u); edx = (u32)((u32)sxt(M8(m_), 1) & 0xffffffffu); }
  /* 009e36b5 mov dword ptr [ebp - 0x18], edx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(edx); }
  /* 009e36b8 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e36bb fadd dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e36be fstp dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e36c1 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e36c4 fadd dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e36c7 fstp dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e36ca push dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e36cd push dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e36d0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e36d2 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e36d4 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e36d5 lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 009e36d8 call 0x500ca0 */ esp -= 4; M32(esp) = 0x9e36ddu; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9e36d8u); RETCHK(0x9e36ddu, 0x9e36d8u); LOADALL;
  /* 009e36dd inc dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e36e0 cmp dword ptr [ebp - 0x54], 8 */ { const u32 m_ = (u32)(ebp + 0xffffffacu); u32 a_ = M32(m_), b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e36e4 jl 0x9e363a */ if (LT_) goto L_009e363a;
L_009e36ea:;
  /* 009e36ea mov eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); eax = (u32)(M32(m_)); }
  /* 009e36ed mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
L_009e36f0:;
  /* 009e36f0 mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 009e36f3 cmp eax, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e36f6 jge 0x9e38a1 */ if (!LT_) goto L_009e38a1;
  /* 009e36fc lea edx, [eax + 2] */ edx = (u32)((u32)(eax + 0x2u));
  /* 009e36ff mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e3701 sub ecx, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e3704 cmp ecx, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3707 jl 0x9e370c */ if (LT_) goto L_009e370c;
  /* 009e3709 mov edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); edx = (u32)(M32(m_)); }
L_009e370c:;
  /* 009e370c cmp edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e370f jle 0x9e3714 */ if ((ZF_|LT_)) goto L_009e3714;
  /* 009e3711 mov edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); edx = (u32)(M32(m_)); }
L_009e3714:;
  /* 009e3714 mov dword ptr [ebp - 0x34], edx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edx); }
  /* 009e3717 mov dword ptr [ebp - 0x18], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(ecx); }
  /* 009e371a mov dword ptr [ebp - 0x4c], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); M32(m_) = (u32)(0x0u); }
  /* 009e3721 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 009e3723 shl eax, 9 */ { u32 n_ = (9u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3726 cdq */ edx = (u32)((s32)eax >> 31);
  /* 009e3727 idiv dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 q_, r_; SAVEALL; rt_divs(c, edx, eax, M32(m_), &q_, &r_, 0x9e3727u); eax = q_; edx = r_; }
  /* 009e372a mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e372d movzx ecx, byte ptr [edi + 2] */ { const u32 m_ = (u32)(edi + 0x2u); ecx = (u32)(M8(m_)); }
  /* 009e3731 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e3733 add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3735 and eax, 0x1ff */ { u32 a_ = eax, b_ = 0x1ffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e373a cmp eax, 0x100 */ { u32 a_ = eax, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e373f jb 0x9e3746 */ if (CF_) goto L_009e3746;
  /* 009e3741 xor eax, 0x1ff */ { u32 a_ = eax, b_ = 0x1ffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e3746:;
  /* 009e3746 mov dword ptr [ebp - 0x58], eax */ { const u32 m_ = (u32)(ebp + 0xffffffa8u); M32(m_) = (u32)(eax); }
  /* 009e3749 mov dword ptr [ebp - 0x14], 0xff000000 */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(0xff000000u); }
  /* 009e3750 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_009e3752:;
  /* 009e3752 movzx eax, byte ptr [edi + ecx + 8] */ { const u32 m_ = (u32)(edi + ecx + 0x8u); eax = (u32)(M8(m_)); }
  /* 009e3757 movzx edx, byte ptr [edi + ecx + 4] */ { const u32 m_ = (u32)(edi + ecx + 0x4u); edx = (u32)(M8(m_)); }
  /* 009e375c sub eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e375e imul eax, dword ptr [ebp - 0x58] */ { const u32 m_ = (u32)(ebp + 0xffffffa8u); s64 p_ = (s64)(s32)eax * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3762 sar eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3765 add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3767 mov byte ptr [ebp + ecx - 0x14], al */ { const u32 m_ = (u32)(ebp + ecx + 0xffffffecu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 009e376b inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e376c cmp ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e376f jb 0x9e3752 */ if (CF_) goto L_009e3752;
  /* 009e3771 cmp dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3775 je 0x9e379f */ if (ZF_) goto L_009e379f;
  /* 009e3777 mov eax, dword ptr [edi + 0x14] */ { const u32 m_ = (u32)(edi + 0x14u); eax = (u32)(M32(m_)); }
  /* 009e377a or eax, 0xff000000 */ { u32 a_ = eax, b_ = 0xff000000u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e377f mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 009e3782 test byte ptr [edi], 0x20 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e3785 je 0x9e382d */ if (ZF_) goto L_009e382d;
  /* 009e378b mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e378e shr eax, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3790 mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e3793 mov cl, byte ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e3796 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e3798 call 0x9e3af7 */ esp -= 4; M32(esp) = 0x9e379du; SAVEALL; F_009e3af7(c); ABI_CHECK(0x9e3af7u, 0x9e3798u); RETCHK(0x9e379du, 0x9e3798u); LOADALL;
  /* 009e379d jmp 0x9e37cc */ goto L_009e37cc;
L_009e379f:;
  /* 009e379f test byte ptr [edi], 1 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e37a2 je 0x9e37de */ if (ZF_) goto L_009e37de;
  /* 009e37a4 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e37a7 shr eax, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e37a9 mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e37ac mov cl, byte ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e37af shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e37b1 call 0x9e3af7 */ esp -= 4; M32(esp) = 0x9e37b6u; SAVEALL; F_009e3af7(c); ABI_CHECK(0x9e3af7u, 0x9e37b1u); RETCHK(0x9e37b6u, 0x9e37b1u); LOADALL;
  /* 009e37b6 cmp al, byte ptr [edi + 1] */ { const u32 m_ = (u32)(edi + 0x1u); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e37b9 jae 0x9e37de */ if (!CF_) goto L_009e37de;
  /* 009e37bb mov edx, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); edx = (u32)(M32(m_)); }
  /* 009e37be or edx, 0xff000000 */ { u32 a_ = edx, b_ = 0xff000000u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e37c4 mov dword ptr [ebp - 0x14], edx */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(edx); }
  /* 009e37c7 test byte ptr [edi], 0x20 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e37ca je 0x9e382d */ if (ZF_) goto L_009e382d;
L_009e37cc:;
  /* 009e37cc shr eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e37cf xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e37d1 mov ecx, 3 */ { ecx = (u32)(0x3u); }
  /* 009e37d6 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e37d6u); eax = q_; edx = r_; }
  /* 009e37d8 dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009e37d9 mov dword ptr [ebp - 0x4c], edx */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); M32(m_) = (u32)(edx); }
  /* 009e37dc jmp 0x9e382d */ goto L_009e382d;
L_009e37de:;
  /* 009e37de test byte ptr [edi], 0x10 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x10u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e37e1 je 0x9e382d */ if (ZF_) goto L_009e382d;
  /* 009e37e3 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e37e6 shr eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e37e9 mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e37ec mov cl, byte ptr [edi + 0x22] */ { const u32 m_ = (u32)(edi + 0x22u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e37ef add cl, 8 */ { u32 a_ = (ecx & 0xffu), b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 009e37f2 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e37f4 call 0x9e3af7 */ esp -= 4; M32(esp) = 0x9e37f9u; SAVEALL; F_009e3af7(c); ABI_CHECK(0x9e3af7u, 0x9e37f4u); RETCHK(0x9e37f9u, 0x9e37f4u); LOADALL;
  /* 009e37f9 cmp al, 0x40 */ { u32 a_ = (eax & 0xffu), b_ = 0x40u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e37fb jae 0x9e382d */ if (!CF_) goto L_009e382d;
  /* 009e37fd shr eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3800 mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e3803 mov cl, byte ptr [edi + 0x22] */ { const u32 m_ = (u32)(edi + 0x22u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e3806 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e3808 add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e380a and eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e380f cmp eax, 0x28 */ { u32 a_ = eax, b_ = 0x28u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3812 jae 0x9e381d */ if (!CF_) goto L_009e381d;
  /* 009e3814 mov dword ptr [ebp - 0x14], 0xfffaf4ff */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(0xfffaf4ffu); }
  /* 009e381b jmp 0x9e382d */ goto L_009e382d;
L_009e381d:;
  /* 009e381d cmp eax, 0x5a */ { u32 a_ = eax, b_ = 0x5au; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3820 jae 0x9e382d */ if (!CF_) goto L_009e382d;
  /* 009e3822 mov eax, dword ptr [edi + 0x1c] */ { const u32 m_ = (u32)(edi + 0x1cu); eax = (u32)(M32(m_)); }
  /* 009e3825 or eax, 0xff000000 */ { u32 a_ = eax, b_ = 0xff000000u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e382a mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
L_009e382d:;
  /* 009e382d fild dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); FPUSH((double)(s32)M32(m_)); }
  /* 009e3830 fstp dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3833 fild dword ptr [ebp - 0x4c] */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); FPUSH((double)(s32)M32(m_)); }
  /* 009e3836 fadd dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e3839 fstp dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e383c fild dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); FPUSH((double)(s32)M32(m_)); }
  /* 009e383f fadd dword ptr [0x656d80] */ { const u32 m_ = (u32)(0x656d80u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e3845 fstp dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3848 fild dword ptr [ebp - 0x4c] */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); FPUSH((double)(s32)M32(m_)); }
  /* 009e384b fadd dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e384e fstp dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3851 lea eax, [ebp - 0x14] */ eax = (u32)((u32)(ebp + 0xffffffecu));
  /* 009e3854 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e3856 call 0x526840 */ esp -= 4; M32(esp) = 0x9e385bu; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9e3856u); RETCHK(0x9e385bu, 0x9e3856u); LOADALL;
  /* 009e385b mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 009e385e push dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e3861 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
  /* 009e3864 sub eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3867 mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 009e386a fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e386d fdiv dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009e3870 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e3873 fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3876 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e3878 mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 009e387b sub eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e387e mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 009e3881 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e3884 fdiv dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009e3887 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e388a fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e388d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e388e lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 009e3891 call 0x500ca0 */ esp -= 4; M32(esp) = 0x9e3896u; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9e3891u); RETCHK(0x9e3896u, 0x9e3891u); LOADALL;
  /* 009e3896 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
  /* 009e3899 mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
  /* 009e389c jmp 0x9e36f0 */ goto L_009e36f0;
L_009e38a1:;
  /* 009e38a1 test byte ptr [edi], 8 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e38a4 je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38aa test dword ptr [ebp - 0x60], 0x100 */ { const u32 m_ = (u32)(ebp + 0xffffffa0u); u32 a_ = M32(m_), b_ = 0x100u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38b1 je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38b7 mov ecx, dword ptr [0x9e4274] */ { const u32 m_ = (u32)(0x9e4274u); ecx = (u32)(M32(m_)); }
  /* 009e38bd test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38bf je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38c5 mov ecx, dword ptr [ecx + 0x194] */ { const u32 m_ = (u32)(ecx + 0x194u); ecx = (u32)(M32(m_)); }
  /* 009e38cb test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38cd je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38d3 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009e38d6 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38d8 je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38de mov ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); ecx = (u32)(M32(m_)); }
  /* 009e38e0 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38e2 je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38e8 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e38ea call 0x526830 */ esp -= 4; M32(esp) = 0x9e38efu; SAVEALL; F_00526830(c); ABI_CHECK(0x526830u, 0x9e38eau); RETCHK(0x9e38efu, 0x9e38eau); LOADALL;
  /* 009e38ef fld dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e38f2 fistp dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e38f5 fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e38f8 fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e38fb fistp dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e38fe mov dword ptr [ebp - 0x54], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffacu); M32(m_) = (u32)(0x0u); }
  /* 009e3905 movzx eax, word ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); eax = (u32)(M16(m_)); }
  /* 009e3909 mov dword ptr [ebp - 0x5c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); M32(m_) = (u32)(eax); }
L_009e390c:;
  /* 009e390c movzx ecx, byte ptr [edi + 3] */ { const u32 m_ = (u32)(edi + 0x3u); ecx = (u32)(M8(m_)); }
  /* 009e3910 cmp dword ptr [ebp - 0x54], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffacu); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3913 jge 0x9e3a30 */ if (!LT_) goto L_009e3a30;
  /* 009e3919 mov eax, dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); eax = (u32)(M32(m_)); }
  /* 009e391c imul eax, dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); s64 p_ = (s64)(s32)eax * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3920 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3922 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e3922u); eax = q_; edx = r_; }
  /* 009e3924 add eax, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3927 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3929 div dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, M32(m_), &q_, &r_, 0x9e3929u); eax = q_; edx = r_; }
  /* 009e392c mov dword ptr [ebp - 0x18], edx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(edx); }
  /* 009e392f mov edx, eax */ { edx = (u32)(eax); }
  /* 009e3931 mov eax, dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); eax = (u32)(M32(m_)); }
  /* 009e3934 add eax, 0x4d */ { u32 a_ = eax, b_ = 0x4du; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3937 call 0x9e3af7 */ esp -= 4; M32(esp) = 0x9e393cu; SAVEALL; F_009e3af7(c); ABI_CHECK(0x9e3af7u, 0x9e3937u); RETCHK(0x9e393cu, 0x9e3937u); LOADALL;
  /* 009e393c mov dword ptr [ebp - 0x4c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); M32(m_) = (u32)(eax); }
  /* 009e393f xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3941 div dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, M32(m_), &q_, &r_, 0x9e3941u); eax = q_; edx = r_; }
  /* 009e3944 mov dword ptr [ebp - 0x30], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(edx); }
  /* 009e3947 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e394a imul eax, eax, 6 */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x6u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e394d xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e394f div dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, M32(m_), &q_, &r_, 0x9e394fu); eax = q_; edx = r_; }
  /* 009e3952 add eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3955 add eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3958 sub eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e395b mov ecx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); ecx = (u32)(M32(m_)); }
  /* 009e395e sub ecx, 7 */ { u32 a_ = ecx, b_ = 0x7u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e3961 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3963 jle 0x9e3967 */ if ((ZF_|LT_)) goto L_009e3967;
  /* 009e3965 mov eax, ecx */ { eax = (u32)(ecx); }
L_009e3967:;
  /* 009e3967 mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
  /* 009e396a mov eax, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); eax = (u32)(M32(m_)); }
  /* 009e396d add eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3970 imul eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); s64 p_ = (s64)(s32)eax * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3974 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3976 div dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, M32(m_), &q_, &r_, 0x9e3976u); eax = q_; edx = r_; }
  /* 009e3979 add eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e397c sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e397f mov dword ptr [ebp - 0x48], eax */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(eax); }
  /* 009e3982 mov eax, dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); eax = (u32)(M32(m_)); }
  /* 009e3985 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3987 mov ecx, 9 */ { ecx = (u32)(0x9u); }
  /* 009e398c div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e398cu); eax = q_; edx = r_; }
  /* 009e398e mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e3990 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e3993 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3995 jae 0x9e39a3 */ if (!CF_) goto L_009e39a3;
  /* 009e3997 imul eax, eax, 0xff */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0xffu; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e399d xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e399f div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e399fu); eax = q_; edx = r_; }
  /* 009e39a1 jmp 0x9e39c4 */ goto L_009e39c4;
L_009e39a3:;
  /* 009e39a3 mov ecx, dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); ecx = (u32)(M32(m_)); }
  /* 009e39a6 sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e39a8 mov eax, dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); eax = (u32)(M32(m_)); }
  /* 009e39ab shr eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e39ae cmp ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e39b0 jae 0x9e39bf */ if (!CF_) goto L_009e39bf;
  /* 009e39b2 xchg ecx, eax */ { u32 t_ = ecx; ecx = (u32)(eax); eax = (u32)(t_); }
  /* 009e39b3 imul eax, eax, 0xff */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0xffu; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e39b9 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e39bb div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e39bbu); eax = q_; edx = r_; }
  /* 009e39bd jmp 0x9e39c4 */ goto L_009e39c4;
L_009e39bf:;
  /* 009e39bf mov eax, 0xff */ { eax = (u32)(0xffu); }
L_009e39c4:;
  /* 009e39c4 shl eax, 0x18 */ { u32 n_ = (24u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e39c7 mov edx, dword ptr [edi + 0x1c] */ { const u32 m_ = (u32)(edi + 0x1cu); edx = (u32)(M32(m_)); }
  /* 009e39ca and edx, 0xffffff */ { u32 a_ = edx, b_ = 0xffffffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e39d0 test byte ptr [ebp - 0x4b], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffb5u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e39d4 jne 0x9e39e4 */ if (!ZF_) goto L_009e39e4;
  /* 009e39d6 and edx, 0xfefefe */ { u32 a_ = edx, b_ = 0xfefefeu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e39dc shr edx, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e39de add edx, 0x7f7f7f */ { u32 a_ = edx, b_ = 0x7f7f7fu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
L_009e39e4:;
  /* 009e39e4 or eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e39e6 mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 009e39e9 lea eax, [ebp - 0x14] */ eax = (u32)((u32)(ebp + 0xffffffecu));
  /* 009e39ec mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e39ee call 0x526840 */ esp -= 4; M32(esp) = 0x9e39f3u; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9e39eeu); RETCHK(0x9e39f3u, 0x9e39eeu); LOADALL;
  /* 009e39f3 fild dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); FPUSH((double)(s32)M32(m_)); }
  /* 009e39f6 fst dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); MF32(m_) = (float)ST(0); }
  /* 009e39f9 fadd dword ptr [0x9e4270] */ { const u32 m_ = (u32)(0x9e4270u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e39ff fstp dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3a02 fild dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e3a05 fst dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); MF32(m_) = (float)ST(0); }
  /* 009e3a08 fadd dword ptr [0x9e4270] */ { const u32 m_ = (u32)(0x9e4270u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e3a0e fstp dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3a11 push 0x3f800000 */ { u32 v_ = 0x3f800000u; esp -= 4; M32(esp) = v_; }
  /* 009e3a16 push 0x3f800000 */ { u32 v_ = 0x3f800000u; esp -= 4; M32(esp) = v_; }
  /* 009e3a1b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e3a1d push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e3a1f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e3a20 lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 009e3a23 call 0x500ca0 */ esp -= 4; M32(esp) = 0x9e3a28u; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9e3a23u); RETCHK(0x9e3a28u, 0x9e3a23u); LOADALL;
  /* 009e3a28 inc dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e3a2b jmp 0x9e390c */ goto L_009e390c;
L_009e3a30:;
  /* 009e3a30 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e3a31 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e3a32 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e3a33 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 009e3a35 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009e3a36 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dd300(CPU *c) {
  NATIVE_HOOK(0x9dd300u) REGS; LOADALL;
L_009dd300:;
  /* 009dd300 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009dd301 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009dd302 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009dd303 call 0x9dd30c */ esp -= 4; M32(esp) = 0x9dd308u; SAVEALL; F_009dd30c(c); ABI_CHECK(0x9dd30cu, 0x9dd303u); RETCHK(0x9dd308u, 0x9dd303u); LOADALL;
  /* 009dd308 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009dd309 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009dd30a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009dd30b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dd30c(CPU *c) {
  NATIVE_HOOK(0x9dd30cu) REGS; LOADALL;
L_009dd30c:;
  /* 009dd30c cld */ c->df = 0;
  /* 009dd30d mov eax, dword ptr [0x9dd988] */ { const u32 m_ = (u32)(0x9dd988u); eax = (u32)(M32(m_)); }
  /* 009dd312 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd314 je 0x9dd351 */ if (ZF_) goto L_009dd351;
  /* 009dd316 mov esi, dword ptr [eax + 0x64] */ { const u32 m_ = (u32)(eax + 0x64u); esi = (u32)(M32(m_)); }
  /* 009dd319 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd31b je 0x9dd351 */ if (ZF_) goto L_009dd351;
  /* 009dd31d mov edi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edi = (u32)(M32(m_)); }
L_009dd31f:;
  /* 009dd31f cmp edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dd321 je 0x9dd351 */ if (ZF_) goto L_009dd351;
  /* 009dd323 mov ebx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ebx = (u32)(M32(m_)); }
  /* 009dd326 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd328 je 0x9dd34d */ if (ZF_) goto L_009dd34d;
  /* 009dd32a lea edx, [ebx + 0x20] */ edx = (u32)((u32)(ebx + 0x20u));
  /* 009dd32d cmp dword ptr [edx + 0x18], 0x10 */ { const u32 m_ = (u32)(edx + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dd331 jb 0x9dd338 */ if (CF_) goto L_009dd338;
  /* 009dd333 mov edx, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); edx = (u32)(M32(m_)); }
  /* 009dd336 jmp 0x9dd33b */ goto L_009dd33b;
L_009dd338:;
  /* 009dd338 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
L_009dd33b:;
  /* 009dd33b call 0x9dd352 */ esp -= 4; M32(esp) = 0x9dd340u; SAVEALL; F_009dd352(c); ABI_CHECK(0x9dd352u, 0x9dd33bu); RETCHK(0x9dd340u, 0x9dd33bu); LOADALL;
  /* 009dd340 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd342 je 0x9dd34d */ if (ZF_) goto L_009dd34d;
  /* 009dd344 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009dd346 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009dd348 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009dd34a call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dd34du; SAVEALL; call_ind(c, t_); RETCHK(0x9dd34du, 0x9dd34au); LOADALL; }
L_009dd34d:;
  /* 009dd34d mov edi, dword ptr [edi] */ { const u32 m_ = (u32)(edi); edi = (u32)(M32(m_)); }
  /* 009dd34f jmp 0x9dd31f */ goto L_009dd31f;
L_009dd351:;
  /* 009dd351 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dd352(CPU *c) {
  NATIVE_HOOK(0x9dd352u) REGS; LOADALL;
L_009dd352:;
  /* 009dd352 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009dd353 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009dd354 mov esi, 0x9dd3a3 */ { esi = (u32)(0x9dd3a3u); }
L_009dd359:;
  /* 009dd359 cmp byte ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009dd35c je 0x9dd384 */ if (ZF_) goto L_009dd384;
  /* 009dd35e mov edi, edx */ { edi = (u32)(edx); }
  /* 009dd360 call 0x9dd389 */ esp -= 4; M32(esp) = 0x9dd365u; SAVEALL; F_009dd389(c); ABI_CHECK(0x9dd389u, 0x9dd360u); RETCHK(0x9dd365u, 0x9dd360u); LOADALL;
  /* 009dd365 je 0x9dd37d */ if (ZF_) goto L_009dd37d;
  /* 009dd367 cmp byte ptr [edx], 0 */ { const u32 m_ = (u32)(edx); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009dd36a je 0x9dd376 */ if (ZF_) goto L_009dd376;
  /* 009dd36c lea edi, [edx + 1] */ edi = (u32)((u32)(edx + 0x1u));
  /* 009dd36f call 0x9dd389 */ esp -= 4; M32(esp) = 0x9dd374u; SAVEALL; F_009dd389(c); ABI_CHECK(0x9dd389u, 0x9dd36fu); RETCHK(0x9dd374u, 0x9dd36fu); LOADALL;
  /* 009dd374 je 0x9dd37d */ if (ZF_) goto L_009dd37d;
L_009dd376:;
  /* 009dd376 lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009dd377 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009dd379 jne 0x9dd376 */ if (!ZF_) goto L_009dd376;
  /* 009dd37b jmp 0x9dd359 */ goto L_009dd359;
L_009dd37d:;
  /* 009dd37d mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 009dd382 jmp 0x9dd386 */ goto L_009dd386;
L_009dd384:;
  /* 009dd384 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009dd386:;
  /* 009dd386 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009dd387 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009dd388 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dd389(CPU *c) {
  NATIVE_HOOK(0x9dd389u) REGS; LOADALL;
L_009dd389:;
  /* 009dd389 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009dd38a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
L_009dd38b:;
  /* 009dd38b mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009dd38d test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009dd38f je 0x9dd399 */ if (ZF_) goto L_009dd399;
  /* 009dd391 cmp al, byte ptr [edi] */ { const u32 m_ = (u32)(edi); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009dd393 jne 0x9dd39e */ if (!ZF_) goto L_009dd39e;
  /* 009dd395 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009dd396 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009dd397 jmp 0x9dd38b */ goto L_009dd38b;
L_009dd399:;
  /* 009dd399 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009dd39a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009dd39b cmp eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dd39d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009dd39e:;
  /* 009dd39e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009dd39f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009dd3a0 test esp, esp */ { u32 a_ = esp, b_ = esp; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd3a2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dd405(CPU *c) {
  NATIVE_HOOK(0x9dd405u) REGS; LOADALL;
L_009dd405:;
  /* 009dd405 jmp 0x9dd4b6 */ goto L_009dd4b6;
L_009dd4b6:;
  /* 009dd4b6 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009dd4b7 call 0x9dd43d */ esp -= 4; M32(esp) = 0x9dd4bcu; SAVEALL; F_009dd43d(c); ABI_CHECK(0x9dd43du, 0x9dd4b7u); RETCHK(0x9dd4bcu, 0x9dd4b7u); LOADALL;
  /* 009dd4bc mov eax, dword ptr [0x9ddfe8] */ { const u32 m_ = (u32)(0x9ddfe8u); eax = (u32)(M32(m_)); }
  /* 009dd4c1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd4c3 je 0x9dd4f7 */ if (ZF_) goto L_009dd4f7;
  /* 009dd4c5 cmp byte ptr [eax + 0xbe94], 0 */ { const u32 m_ = (u32)(eax + 0xbe94u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009dd4cc je 0x9dd4f7 */ if (ZF_) goto L_009dd4f7;
  /* 009dd4ce cmp dword ptr [eax + 0xbe98], 0 */ { const u32 m_ = (u32)(eax + 0xbe98u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dd4d5 jg 0x9dd4f7 */ if (!(ZF_|LT_)) goto L_009dd4f7;
  /* 009dd4d7 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 009dd4d9 mov esi, 0x9ddee0 */ { esi = (u32)(0x9ddee0u); }
  /* 009dd4de mov ebp, 0xc */ { ebp = (u32)(0xcu); }
L_009dd4e3:;
  /* 009dd4e3 mov ecx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M32(m_)); }
  /* 009dd4e5 mov ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); ecx = (u32)(M32(m_)); }
  /* 009dd4e7 call 0x9dd432 */ esp -= 4; M32(esp) = 0x9dd4ecu; SAVEALL; F_009dd432(c); ABI_CHECK(0x9dd432u, 0x9dd4e7u); RETCHK(0x9dd4ecu, 0x9dd4e7u); LOADALL;
  /* 009dd4ec add esi, 0x14 */ { u32 a_ = esi, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009dd4ef dec ebp */ { u32 a_ = ebp; u32 r_ = (a_ - 1u) & 0xffffffffu; ebp = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009dd4f0 jne 0x9dd4e3 */ if (!ZF_) goto L_009dd4e3;
  /* 009dd4f2 jmp 0x9dd59e */ goto L_009dd59e;
L_009dd4f7:;
  /* 009dd4f7 mov eax, dword ptr [0x9ddd40] */ { const u32 m_ = (u32)(0x9ddd40u); eax = (u32)(M32(m_)); }
  /* 009dd4fc cmp eax, dword ptr [0x9ddd44] */ { const u32 m_ = (u32)(0x9ddd44u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dd502 je 0x9dd59e */ if (ZF_) goto L_009dd59e;
  /* 009dd508 mov dword ptr [0x9ddd44], eax */ { const u32 m_ = (u32)(0x9ddd44u); M32(m_) = (u32)(eax); }
  /* 009dd50d mov ebx, dword ptr [0x9dd94c] */ { const u32 m_ = (u32)(0x9dd94cu); ebx = (u32)(M32(m_)); }
  /* 009dd513 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd515 je 0x9dd521 */ if (ZF_) goto L_009dd521;
  /* 009dd517 push 0x9ddd60 */ { u32 v_ = 0x9ddd60u; esp -= 4; M32(esp) = v_; }
  /* 009dd51c call 0x50dc70 */ esp -= 4; M32(esp) = 0x9dd521u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9dd51cu); RETCHK(0x9dd521u, 0x9dd51cu); LOADALL;
L_009dd521:;
  /* 009dd521 mov ebx, dword ptr [0x9dd964] */ { const u32 m_ = (u32)(0x9dd964u); ebx = (u32)(M32(m_)); }
  /* 009dd527 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd529 je 0x9dd535 */ if (ZF_) goto L_009dd535;
  /* 009dd52b push 0x9dde20 */ { u32 v_ = 0x9dde20u; esp -= 4; M32(esp) = v_; }
  /* 009dd530 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9dd535u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9dd530u); RETCHK(0x9dd535u, 0x9dd530u); LOADALL;
L_009dd535:;
  /* 009dd535 mov ebx, dword ptr [0x9dd968] */ { const u32 m_ = (u32)(0x9dd968u); ebx = (u32)(M32(m_)); }
  /* 009dd53b test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd53d je 0x9dd549 */ if (ZF_) goto L_009dd549;
  /* 009dd53f push 0x9dde60 */ { u32 v_ = 0x9dde60u; esp -= 4; M32(esp) = v_; }
  /* 009dd544 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9dd549u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9dd544u); RETCHK(0x9dd549u, 0x9dd544u); LOADALL;
L_009dd549:;
  /* 009dd549 mov ebx, dword ptr [0x9dd96c] */ { const u32 m_ = (u32)(0x9dd96cu); ebx = (u32)(M32(m_)); }
  /* 009dd54f test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd551 je 0x9dd55d */ if (ZF_) goto L_009dd55d;
  /* 009dd553 push 0x9ddea0 */ { u32 v_ = 0x9ddea0u; esp -= 4; M32(esp) = v_; }
  /* 009dd558 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9dd55du; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9dd558u); RETCHK(0x9dd55du, 0x9dd558u); LOADALL;
L_009dd55d:;
  /* 009dd55d mov esi, dword ptr [0x9dd950] */ { const u32 m_ = (u32)(0x9dd950u); esi = (u32)(M32(m_)); }
  /* 009dd563 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd565 je 0x9dd58a */ if (ZF_) goto L_009dd58a;
  /* 009dd567 push 0x9ddda0 */ { u32 v_ = 0x9ddda0u; esp -= 4; M32(esp) = v_; }
  /* 009dd56c mov ecx, 0x9dd920 */ { ecx = (u32)(0x9dd920u); }
  /* 009dd571 call 0x403060 */ esp -= 4; M32(esp) = 0x9dd576u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9dd571u); RETCHK(0x9dd576u, 0x9dd571u); LOADALL;
  /* 009dd576 mov eax, 0x9dd920 */ { eax = (u32)(0x9dd920u); }
  /* 009dd57b call 0x5224b0 */ esp -= 4; M32(esp) = 0x9dd580u; SAVEALL; F_005224b0(c); ABI_CHECK(0x5224b0u, 0x9dd57bu); RETCHK(0x9dd580u, 0x9dd57bu); LOADALL;
  /* 009dd580 mov ecx, 0x9dd920 */ { ecx = (u32)(0x9dd920u); }
  /* 009dd585 call 0x43ee60 */ esp -= 4; M32(esp) = 0x9dd58au; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9dd585u); RETCHK(0x9dd58au, 0x9dd585u); LOADALL;
L_009dd58a:;
  /* 009dd58a mov eax, dword ptr [0x9dd958] */ { const u32 m_ = (u32)(0x9dd958u); eax = (u32)(M32(m_)); }
  /* 009dd58f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd591 je 0x9dd59e */ if (ZF_) goto L_009dd59e;
  /* 009dd593 mov ecx, dword ptr [0x9ddd48] */ { const u32 m_ = (u32)(0x9ddd48u); ecx = (u32)(M32(m_)); }
  /* 009dd599 call 0x5366d0 */ esp -= 4; M32(esp) = 0x9dd59eu; SAVEALL; F_005366d0(c); ABI_CHECK(0x5366d0u, 0x9dd599u); RETCHK(0x9dd59eu, 0x9dd599u); LOADALL;
L_009dd59e:;
  /* 009dd59e popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009dd59f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dd40a(CPU *c) {
  NATIVE_HOOK(0x9dd40au) REGS; LOADALL;
L_009dd40a:;
  /* 009dd40a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009dd40b mov ecx, 0x9dd920 */ { ecx = (u32)(0x9dd920u); }
  /* 009dd410 call 0x403060 */ esp -= 4; M32(esp) = 0x9dd415u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9dd410u); RETCHK(0x9dd415u, 0x9dd410u); LOADALL;
  /* 009dd415 push 0x9dd920 */ { u32 v_ = 0x9dd920u; esp -= 4; M32(esp) = v_; }
  /* 009dd41a mov ecx, dword ptr [0x9ddd5c] */ { const u32 m_ = (u32)(0x9ddd5cu); ecx = (u32)(M32(m_)); }
  /* 009dd420 call 0x5075d0 */ esp -= 4; M32(esp) = 0x9dd425u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9dd420u); RETCHK(0x9dd425u, 0x9dd420u); LOADALL;
  /* 009dd425 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009dd426 mov ecx, 0x9dd920 */ { ecx = (u32)(0x9dd920u); }
  /* 009dd42b call 0x43ee60 */ esp -= 4; M32(esp) = 0x9dd430u; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9dd42bu); RETCHK(0x9dd430u, 0x9dd42bu); LOADALL;
  /* 009dd430 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009dd431 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dd432(CPU *c) {
  NATIVE_HOOK(0x9dd432u) REGS; LOADALL;
L_009dd432:;
  /* 009dd432 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd434 je 0x9dd43c */ if (ZF_) goto L_009dd43c;
  /* 009dd436 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009dd438 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009dd439 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dd43cu; SAVEALL; call_ind(c, t_); RETCHK(0x9dd43cu, 0x9dd439u); LOADALL; }
L_009dd43c:;
  /* 009dd43c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dd43d(CPU *c) {
  NATIVE_HOOK(0x9dd43du) REGS; LOADALL;
L_009dd43d:;
  /* 009dd43d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009dd43e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009dd43f push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 009dd440 xor ebp, ebp */ { u32 a_ = ebp, b_ = ebp; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebp = (u32)(r_); }
L_009dd442:;
  /* 009dd442 mov ecx, dword ptr [ebp*4 + 0x9dd970] */ { const u32 m_ = (u32)(ebp * 4u + 0x9dd970u); ecx = (u32)(M32(m_)); }
  /* 009dd449 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dd44b jne 0x9dd462 */ if (!ZF_) goto L_009dd462;
  /* 009dd44d mov esi, dword ptr [ebp*4 + 0x9ddfd0] */ { const u32 m_ = (u32)(ebp * 4u + 0x9ddfd0u); esi = (u32)(M32(m_)); }
  /* 009dd454 call 0x9dd40a */ esp -= 4; M32(esp) = 0x9dd459u; SAVEALL; F_009dd40a(c); ABI_CHECK(0x9dd40au, 0x9dd454u); RETCHK(0x9dd459u, 0x9dd454u); LOADALL;
  /* 009dd459 mov dword ptr [ebp*4 + 0x9dd970], eax */ { const u32 m_ = (u32)(ebp * 4u + 0x9dd970u); M32(m_) = (u32)(eax); }
  /* 009dd460 mov ecx, eax */ { ecx = (u32)(eax); }
L_009dd462:;
  /* 009dd462 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 009dd464 call 0x9dd432 */ esp -= 4; M32(esp) = 0x9dd469u; SAVEALL; F_009dd432(c); ABI_CHECK(0x9dd432u, 0x9dd464u); RETCHK(0x9dd469u, 0x9dd464u); LOADALL;
  /* 009dd469 inc ebp */ { u32 a_ = ebp; u32 r_ = (a_ + 1u) & 0xffffffffu; ebp = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009dd46a cmp ebp, 6 */ { u32 a_ = ebp, b_ = 0x6u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dd46d jb 0x9dd442 */ if (CF_) goto L_009dd442;
  /* 009dd46f pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009dd470 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009dd471 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009dd472 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009ddc90(CPU *c) {
  NATIVE_HOOK(0x9ddc90u) REGS; LOADALL;
L_009ddc90:;
  /* 009ddc90 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009ddc93 jae 0x9ddc9d */ if (!CF_) goto L_009ddc9d;
  /* 009ddc95 mov eax, dword ptr [eax*4 + 0x6844d0] */ { const u32 m_ = (u32)(eax * 4u + 0x6844d0u); eax = (u32)(M32(m_)); }
  /* 009ddc9c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009ddc9d:;
  /* 009ddc9d cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009ddca0 jae 0x9ddcaa */ if (!CF_) goto L_009ddcaa;
  /* 009ddca2 mov eax, dword ptr [eax*4 + 0x684500] */ { const u32 m_ = (u32)(eax * 4u + 0x684500u); eax = (u32)(M32(m_)); }
  /* 009ddca9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009ddcaa:;
  /* 009ddcaa mov eax, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); eax = (u32)(M32(m_)); }
  /* 009ddcb1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009ddcb2(CPU *c) {
  NATIVE_HOOK(0x9ddcb2u) REGS; LOADALL;
L_009ddcb2:;
  /* 009ddcb2 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009ddcb5 jae 0x9ddcbf */ if (!CF_) goto L_009ddcbf;
  /* 009ddcb7 mov eax, dword ptr [eax*4 + 0x684da8] */ { const u32 m_ = (u32)(eax * 4u + 0x684da8u); eax = (u32)(M32(m_)); }
  /* 009ddcbe ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009ddcbf:;
  /* 009ddcbf cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009ddcc2 jae 0x9ddccc */ if (!CF_) goto L_009ddccc;
  /* 009ddcc4 mov eax, dword ptr [eax*4 + 0x684dd8] */ { const u32 m_ = (u32)(eax * 4u + 0x684dd8u); eax = (u32)(M32(m_)); }
  /* 009ddccb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009ddccc:;
  /* 009ddccc mov eax, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); eax = (u32)(M32(m_)); }
  /* 009ddcd3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009ddcd4(CPU *c) {
  NATIVE_HOOK(0x9ddcd4u) REGS; LOADALL;
L_009ddcd4:;
  /* 009ddcd4 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009ddcd7 jae 0x9ddce1 */ if (!CF_) goto L_009ddce1;
  /* 009ddcd9 mov ecx, dword ptr [eax*4 + 0x6847b8] */ { const u32 m_ = (u32)(eax * 4u + 0x6847b8u); ecx = (u32)(M32(m_)); }
  /* 009ddce0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009ddce1:;
  /* 009ddce1 cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009ddce4 jae 0x9ddcee */ if (!CF_) goto L_009ddcee;
  /* 009ddce6 mov ecx, dword ptr [eax*4 + 0x6847e8] */ { const u32 m_ = (u32)(eax * 4u + 0x6847e8u); ecx = (u32)(M32(m_)); }
  /* 009ddced ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009ddcee:;
  /* 009ddcee mov ecx, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); ecx = (u32)(M32(m_)); }
  /* 009ddcf5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009ddcf6(CPU *c) {
  NATIVE_HOOK(0x9ddcf6u) REGS; LOADALL;
L_009ddcf6:;
  /* 009ddcf6 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009ddcf9 jae 0x9ddd03 */ if (!CF_) goto L_009ddd03;
  /* 009ddcfb mov edx, dword ptr [eax*4 + 0x683ccc] */ { const u32 m_ = (u32)(eax * 4u + 0x683cccu); edx = (u32)(M32(m_)); }
  /* 009ddd02 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009ddd03:;
  /* 009ddd03 cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009ddd06 jae 0x9ddd10 */ if (!CF_) goto L_009ddd10;
  /* 009ddd08 mov edx, dword ptr [eax*4 + 0x683cf8] */ { const u32 m_ = (u32)(eax * 4u + 0x683cf8u); edx = (u32)(M32(m_)); }
  /* 009ddd0f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009ddd10:;
  /* 009ddd10 mov edx, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); edx = (u32)(M32(m_)); }
  /* 009ddd17 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009de000(CPU *c) {
  NATIVE_HOOK(0x9de000u) REGS; LOADALL;
L_009de000:;
  /* 009de000 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009de001 mov eax, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); eax = (u32)(M32(m_)); }
  /* 009de004 test eax, 0x2000000 */ { u32 a_ = eax, b_ = 0x2000000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de009 je 0x9de02f */ if (ZF_) goto L_009de02f;
  /* 009de00b cmp byte ptr [0x9c7002], 0 */ { const u32 m_ = (u32)(0x9c7002u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009de012 je 0x9de149 */ if (ZF_) goto L_009de149;
  /* 009de018 movzx eax, ax */ { eax = (u32)((eax & 0xffffu)); }
  /* 009de01b cmp eax, 0x3e8 */ { u32 a_ = eax, b_ = 0x3e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de020 jae 0x9de149 */ if (!CF_) goto L_009de149;
  /* 009de026 shl eax, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009de029 mov eax, dword ptr [eax + 0x9d0000] */ { const u32 m_ = (u32)(eax + 0x9d0000u); eax = (u32)(M32(m_)); }
L_009de02f:;
  /* 009de02f cmp eax, 0x10000 */ { u32 a_ = eax, b_ = 0x10000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de034 jae 0x9de149 */ if (!CF_) goto L_009de149;
  /* 009de03a mov ecx, dword ptr [0x9df000] */ { const u32 m_ = (u32)(0x9df000u); ecx = (u32)(M32(m_)); }
L_009de040:;
  /* 009de040 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de042 je 0x9de149 */ if (ZF_) goto L_009de149;
  /* 009de048 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009de049 cmp ax, word ptr [ecx*2 + 0x9df004] */ { const u32 m_ = (u32)(ecx * 2u + 0x9df004u); u32 a_ = (eax & 0xffffu), b_ = M16(m_); u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 009de051 jne 0x9de040 */ if (!ZF_) goto L_009de040;
  /* 009de053 movzx edx, byte ptr [ecx + 0x9df89c] */ { const u32 m_ = (u32)(ecx + 0x9df89cu); edx = (u32)(M8(m_)); }
  /* 009de05a cmp edx, 5 */ { u32 a_ = edx, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de05d ja 0x9de149 */ if (!(CF_|ZF_)) goto L_009de149;
  /* 009de063 lea esi, [edx*8 + 0x9de800] */ esi = (u32)((u32)(edx * 8u + 0x9de800u));
  /* 009de06a cmp dword ptr [esi + 4], 0 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de06e jne 0x9de08a */ if (!ZF_) goto L_009de08a;
  /* 009de070 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009de072 push dword ptr [edx*4 + 0x9de860] */ { const u32 m_ = (u32)(edx * 4u + 0x9de860u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009de079 mov eax, esi */ { eax = (u32)(esi); }
  /* 009de07b call 0x529310 */ esp -= 4; M32(esp) = 0x9de080u; SAVEALL; F_00529310(c); ABI_CHECK(0x529310u, 0x9de07bu); RETCHK(0x9de080u, 0x9de07bu); LOADALL;
  /* 009de080 cmp dword ptr [esi + 4], 0 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de084 je 0x9de149 */ if (ZF_) goto L_009de149;
L_009de08a:;
  /* 009de08a mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009de08d mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 009de08f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de091 je 0x9de149 */ if (ZF_) goto L_009de149;
  /* 009de097 mov ecx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); ecx = (u32)(M32(m_)); }
  /* 009de09a mov dword ptr [0x9de840], ecx */ { const u32 m_ = (u32)(0x9de840u); M32(m_) = (u32)(ecx); }
  /* 009de0a0 mov ecx, dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); ecx = (u32)(M32(m_)); }
  /* 009de0a3 shr ecx, 3 */ { u32 n_ = (3u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 009de0a6 mov dword ptr [0x9de844], ecx */ { const u32 m_ = (u32)(0x9de844u); M32(m_) = (u32)(ecx); }
  /* 009de0ac fld dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); FPUSH((double)MF32(m_)); }
  /* 009de0af fsub dword ptr [0x9de858] */ { const u32 m_ = (u32)(0x9de858u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009de0b5 fst dword ptr [0x9de838] */ { const u32 m_ = (u32)(0x9de838u); MF32(m_) = (float)ST(0); }
  /* 009de0bb fisub dword ptr [0x9de840] */ { const u32 m_ = (u32)(0x9de840u); ST(0) = FR(ST(0) - (double)(s32)M32(m_)); }
  /* 009de0c1 fstp dword ptr [0x9de830] */ { const u32 m_ = (u32)(0x9de830u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009de0c7 fld dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); FPUSH((double)MF32(m_)); }
  /* 009de0ca fsub dword ptr [0x9de858] */ { const u32 m_ = (u32)(0x9de858u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009de0d0 fst dword ptr [0x9de83c] */ { const u32 m_ = (u32)(0x9de83cu); MF32(m_) = (float)ST(0); }
  /* 009de0d6 fisub dword ptr [0x9de844] */ { const u32 m_ = (u32)(0x9de844u); ST(0) = FR(ST(0) - (double)(s32)M32(m_)); }
  /* 009de0dc fstp dword ptr [0x9de834] */ { const u32 m_ = (u32)(0x9de834u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009de0e2 call dword ptr [0x62e1a4] */ { const u32 m_ = (u32)(0x62e1a4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9de0e8u; SAVEALL; call_ind(c, t_); RETCHK(0x9de0e8u, 0x9de0e2u); LOADALL; }
  /* 009de0e8 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009de0ea mov ecx, 0x64 */ { ecx = (u32)(0x64u); }
  /* 009de0ef div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9de0efu); eax = q_; edx = r_; }
  /* 009de0f1 and eax, 7 */ { u32 a_ = eax, b_ = 0x7u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009de0f4 mov dword ptr [0x9de840], eax */ { const u32 m_ = (u32)(0x9de840u); M32(m_) = (u32)(eax); }
  /* 009de0f9 fild dword ptr [0x9de840] */ { const u32 m_ = (u32)(0x9de840u); FPUSH((double)(s32)M32(m_)); }
  /* 009de0ff fmul dword ptr [0x9de850] */ { const u32 m_ = (u32)(0x9de850u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009de105 fst dword ptr [0x9de848] */ { const u32 m_ = (u32)(0x9de848u); MF32(m_) = (float)ST(0); }
  /* 009de10b fadd dword ptr [0x9de850] */ { const u32 m_ = (u32)(0x9de850u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009de111 fstp dword ptr [0x9de84c] */ { const u32 m_ = (u32)(0x9de84cu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009de117 mov eax, esi */ { eax = (u32)(esi); }
  /* 009de119 lea ecx, [ebx + 0x274] */ ecx = (u32)((u32)(ebx + 0x274u));
  /* 009de11f call 0x5267f0 */ esp -= 4; M32(esp) = 0x9de124u; SAVEALL; F_005267f0(c); ABI_CHECK(0x5267f0u, 0x9de11fu); RETCHK(0x9de124u, 0x9de11fu); LOADALL;
  /* 009de124 push dword ptr [0x9de84c] */ { const u32 m_ = (u32)(0x9de84cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009de12a push dword ptr [0x9de854] */ { const u32 m_ = (u32)(0x9de854u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009de130 push dword ptr [0x9de848] */ { const u32 m_ = (u32)(0x9de848u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009de136 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009de138 lea eax, [ebx + 0x274] */ eax = (u32)((u32)(ebx + 0x274u));
  /* 009de13e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009de13f mov ecx, 0x9de830 */ { ecx = (u32)(0x9de830u); }
  /* 009de144 call 0x5050e0 */ esp -= 4; M32(esp) = 0x9de149u; SAVEALL; F_005050e0(c); ABI_CHECK(0x5050e0u, 0x9de144u); RETCHK(0x9de149u, 0x9de144u); LOADALL;
L_009de149:;
  /* 009de149 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009de14a mov eax, dword ptr [edi + 0x2c] */ { const u32 m_ = (u32)(edi + 0x2cu); eax = (u32)(M32(m_)); }
  /* 009de14d test ah, 1 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009de150 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009de20b(CPU *c) {
  NATIVE_HOOK(0x9de20bu) REGS; LOADALL;
L_009de20b:;
  /* 009de20b push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 009de20c mov ebp, esp */ { ebp = (u32)(esp); }
  /* 009de20e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009de20f mov esi, 0x13 */ { esi = (u32)(0x13u); }
  /* 009de214 mov ecx, dword ptr [edi + esi*4 + 0x68] */ { const u32 m_ = (u32)(edi + esi * 4u + 0x68u); ecx = (u32)(M32(m_)); }
  /* 009de218 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de21a je 0x9de237 */ if (ZF_) goto L_009de237;
  /* 009de21c mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009de21e call dword ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9de221u; SAVEALL; call_ind(c, t_); RETCHK(0x9de221u, 0x9de21eu); LOADALL; }
  /* 009de221 mov ecx, dword ptr [edi + esi*4 + 0x68] */ { const u32 m_ = (u32)(edi + esi * 4u + 0x68u); ecx = (u32)(M32(m_)); }
  /* 009de225 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de227 je 0x9de22f */ if (ZF_) goto L_009de22f;
  /* 009de229 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009de22b push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009de22d call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9de22fu; SAVEALL; call_ind(c, t_); RETCHK(0x9de22fu, 0x9de22du); LOADALL; }
L_009de22f:;
  /* 009de22f mov dword ptr [edi + esi*4 + 0x68], 0 */ { const u32 m_ = (u32)(edi + esi * 4u + 0x68u); M32(m_) = (u32)(0x0u); }
L_009de237:;
  /* 009de237 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 009de23a push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009de23c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009de23d call 0x4fb430 */ esp -= 4; M32(esp) = 0x9de242u; SAVEALL; F_004fb430(c); ABI_CHECK(0x4fb430u, 0x9de23du); RETCHK(0x9de242u, 0x9de23du); LOADALL;
  /* 009de242 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009de243 call 0x4fb6a0 */ esp -= 4; M32(esp) = 0x9de248u; SAVEALL; F_004fb6a0(c); ABI_CHECK(0x4fb6a0u, 0x9de243u); RETCHK(0x9de248u, 0x9de243u); LOADALL;
  /* 009de248 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de24a mov dword ptr [edi + esi*4 + 0x68], eax */ { const u32 m_ = (u32)(edi + esi * 4u + 0x68u); M32(m_) = (u32)(eax); }
  /* 009de24e je 0x9de269 */ if (ZF_) goto L_009de269;
  /* 009de250 mov cl, byte ptr [edi + 0x5c] */ { const u32 m_ = (u32)(edi + 0x5cu); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009de253 test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009de255 je 0x9de262 */ if (ZF_) goto L_009de262;
  /* 009de257 mov ecx, dword ptr [edi + 0x64] */ { const u32 m_ = (u32)(edi + 0x64u); ecx = (u32)(M32(m_)); }
  /* 009de25a mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 009de25c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009de25d mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009de25f call dword ptr [edx + 0x18] */ { const u32 m_ = (u32)(edx + 0x18u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9de262u; SAVEALL; call_ind(c, t_); RETCHK(0x9de262u, 0x9de25fu); LOADALL; }
L_009de262:;
  /* 009de262 mov al, 1 */ { eax = (eax & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 009de264 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009de265 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009de266 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_009de269:;
  /* 009de269 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 009de26b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009de26c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009de26d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_009de320(CPU *c) {
  NATIVE_HOOK(0x9de320u) REGS; LOADALL;
L_009de320:;
  /* 009de320 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009de321 push 0x9de30c */ { u32 v_ = 0x9de30cu; esp -= 4; M32(esp) = v_; }
  /* 009de326 lea ecx, [ebp - 0x31c] */ ecx = (u32)((u32)(ebp + 0xfffffce4u));
  /* 009de32c call 0x403060 */ esp -= 4; M32(esp) = 0x9de331u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9de32cu); RETCHK(0x9de331u, 0x9de32cu); LOADALL;
  /* 009de331 lea ecx, [ebp - 0x31c] */ ecx = (u32)((u32)(ebp + 0xfffffce4u));
  /* 009de337 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009de338 mov ecx, dword ptr [ebx + 0x4c8] */ { const u32 m_ = (u32)(ebx + 0x4c8u); ecx = (u32)(M32(m_)); }
  /* 009de33e call 0x5075d0 */ esp -= 4; M32(esp) = 0x9de343u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9de33eu); RETCHK(0x9de343u, 0x9de33eu); LOADALL;
  /* 009de343 mov esi, eax */ { esi = (u32)(eax); }
  /* 009de345 lea ecx, [ebp - 0x31c] */ ecx = (u32)((u32)(ebp + 0xfffffce4u));
  /* 009de34b call 0x43ee60 */ esp -= 4; M32(esp) = 0x9de350u; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9de34bu); RETCHK(0x9de350u, 0x9de34bu); LOADALL;
  /* 009de350 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de352 je 0x9de368 */ if (ZF_) goto L_009de368;
  /* 009de354 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009de356 cmp byte ptr [0x9c7105], 0 */ { const u32 m_ = (u32)(0x9c7105u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009de35d sete al */ { eax = (eax & 0xffffff00u) | ((u32)((ZF_) ? 1u : 0u) & 0xffu); }
  /* 009de360 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009de361 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 009de363 mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 009de365 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9de368u; SAVEALL; call_ind(c, t_); RETCHK(0x9de368u, 0x9de365u); LOADALL; }
L_009de368:;
  /* 009de368 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009de369 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009de400(CPU *c) {
  NATIVE_HOOK(0x9de400u) REGS; LOADALL;
L_009de400:;
  /* 009de400 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009de401 mov dword ptr [0x9dec00], ebx */ { const u32 m_ = (u32)(0x9dec00u); M32(m_) = (u32)(ebx); }
  /* 009de407 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
L_009de409:;
  /* 009de409 push dword ptr [edi*4 + 0x9dece8] */ { const u32 m_ = (u32)(edi * 4u + 0x9dece8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009de410 mov ecx, 0x9dec34 */ { ecx = (u32)(0x9dec34u); }
  /* 009de415 call 0x403060 */ esp -= 4; M32(esp) = 0x9de41au; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9de415u); RETCHK(0x9de41au, 0x9de415u); LOADALL;
  /* 009de41a push 0x9dec34 */ { u32 v_ = 0x9dec34u; esp -= 4; M32(esp) = v_; }
  /* 009de41f mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009de421 call 0x5075d0 */ esp -= 4; M32(esp) = 0x9de426u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9de421u); RETCHK(0x9de426u, 0x9de421u); LOADALL;
  /* 009de426 mov dword ptr [edi*4 + 0x9dec04], eax */ { const u32 m_ = (u32)(edi * 4u + 0x9dec04u); M32(m_) = (u32)(eax); }
  /* 009de42d mov ecx, 0x9dec34 */ { ecx = (u32)(0x9dec34u); }
  /* 009de432 call 0x43ee60 */ esp -= 4; M32(esp) = 0x9de437u; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9de432u); RETCHK(0x9de437u, 0x9de432u); LOADALL;
  /* 009de437 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009de438 cmp edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de43b jb 0x9de409 */ if (CF_) goto L_009de409;
  /* 009de43d popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009de43e mov ecx, dword ptr [ebx + 0x390] */ { const u32 m_ = (u32)(ebx + 0x390u); ecx = (u32)(M32(m_)); }
  /* 009de444 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009de445(CPU *c) {
  NATIVE_HOOK(0x9de445u) REGS; LOADALL;
L_009de445:;
  /* 009de445 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009de446 cmp esi, dword ptr [0x9dec00] */ { const u32 m_ = (u32)(0x9dec00u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de44c jne 0x9de468 */ if (!ZF_) goto L_009de468;
  /* 009de44e xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
L_009de450:;
  /* 009de450 mov ecx, dword ptr [edi*4 + 0x9dec04] */ { const u32 m_ = (u32)(edi * 4u + 0x9dec04u); ecx = (u32)(M32(m_)); }
  /* 009de457 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de459 je 0x9de462 */ if (ZF_) goto L_009de462;
  /* 009de45b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009de45d mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009de45f call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9de462u; SAVEALL; call_ind(c, t_); RETCHK(0x9de462u, 0x9de45fu); LOADALL; }
L_009de462:;
  /* 009de462 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009de463 cmp edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de466 jb 0x9de450 */ if (CF_) goto L_009de450;
L_009de468:;
  /* 009de468 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009de469 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 009de46b lea eax, [esi + 0x354] */ eax = (u32)((u32)(esi + 0x354u));
  /* 009de471 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009de472(CPU *c) {
  NATIVE_HOOK(0x9de472u) REGS; LOADALL;
L_009de472:;
  /* 009de472 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009de473 cmp esi, dword ptr [0x9dec00] */ { const u32 m_ = (u32)(0x9dec00u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de479 jne 0x9de4e2 */ if (!ZF_) goto L_009de4e2;
  /* 009de47b mov edi, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); edi = (u32)(M32(m_)); }
  /* 009de47e cmp edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de481 jae 0x9de4e2 */ if (!CF_) goto L_009de4e2;
  /* 009de483 mov ebx, dword ptr [edi*4 + 0x9dec04] */ { const u32 m_ = (u32)(edi * 4u + 0x9dec04u); ebx = (u32)(M32(m_)); }
  /* 009de48a test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de48c je 0x9de4e2 */ if (ZF_) goto L_009de4e2;
  /* 009de48e mov eax, dword ptr [esi + 0x398] */ { const u32 m_ = (u32)(esi + 0x398u); eax = (u32)(M32(m_)); }
  /* 009de494 lea eax, [eax + eax*2] */ eax = (u32)((u32)(eax + eax * 2u));
  /* 009de497 lea eax, [edi + eax*4] */ eax = (u32)((u32)(edi + eax * 4u));
  /* 009de49a imul eax, eax, 0x5c */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x5cu; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009de49d add eax, dword ptr [esi + 0x3a8] */ { const u32 m_ = (u32)(esi + 0x3a8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009de4a3 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 009de4a5 cmp eax, 0x10000 */ { u32 a_ = eax, b_ = 0x10000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de4aa jae 0x9de4e2 */ if (!CF_) goto L_009de4e2;
  /* 009de4ac mov ecx, dword ptr [0x9df000] */ { const u32 m_ = (u32)(0x9df000u); ecx = (u32)(M32(m_)); }
L_009de4b2:;
  /* 009de4b2 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de4b4 je 0x9de4e2 */ if (ZF_) goto L_009de4e2;
  /* 009de4b6 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009de4b7 cmp ax, word ptr [ecx*2 + 0x9df004] */ { const u32 m_ = (u32)(ecx * 2u + 0x9df004u); u32 a_ = (eax & 0xffffu), b_ = M16(m_); u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 009de4bf jne 0x9de4b2 */ if (!ZF_) goto L_009de4b2;
  /* 009de4c1 movzx edx, byte ptr [ecx + 0x9df89c] */ { const u32 m_ = (u32)(ecx + 0x9df89cu); edx = (u32)(M8(m_)); }
  /* 009de4c8 cmp edx, 5 */ { u32 a_ = edx, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de4cb ja 0x9de4e2 */ if (!(CF_|ZF_)) goto L_009de4e2;
  /* 009de4cd push dword ptr [edx*4 + 0x9deda0] */ { const u32 m_ = (u32)(edx * 4u + 0x9deda0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009de4d4 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9de4d9u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9de4d4u); RETCHK(0x9de4d9u, 0x9de4d4u); LOADALL;
  /* 009de4d9 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009de4db mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009de4dd mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009de4df call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9de4e2u; SAVEALL; call_ind(c, t_); RETCHK(0x9de4e2u, 0x9de4dfu); LOADALL; }
L_009de4e2:;
  /* 009de4e2 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009de4e3 mov edi, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); edi = (u32)(M32(m_)); }
  /* 009de4e6 mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 009de4e8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009de720(CPU *c) {
  NATIVE_HOOK(0x9de720u) REGS; LOADALL;
L_009de720:;
  /* 009de720 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009de721 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009de722 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009de723 call 0x62d684 */ esp -= 4; M32(esp) = 0x9de728u; SAVEALL; F_0062d684(c); ABI_CHECK(0x62d684u, 0x9de723u); RETCHK(0x9de728u, 0x9de723u); LOADALL;
  /* 009de728 mov edx, eax */ { edx = (u32)(eax); }
  /* 009de72a mov edi, 0x9c4ee5 */ { edi = (u32)(0x9c4ee5u); }
  /* 009de72f cmp dword ptr [0x9c7400], 2 */ { const u32 m_ = (u32)(0x9c7400u); u32 a_ = M32(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de736 jne 0x9de73d */ if (!ZF_) goto L_009de73d;
  /* 009de738 mov edi, 0x9c4ef3 */ { edi = (u32)(0x9c4ef3u); }
L_009de73d:;
  /* 009de73d test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de73f je 0x9de754 */ if (ZF_) goto L_009de754;
  /* 009de741 mov edi, 0x9de700 */ { edi = (u32)(0x9de700u); }
  /* 009de746 cmp dword ptr [0x9c7400], 2 */ { const u32 m_ = (u32)(0x9c7400u); u32 a_ = M32(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de74d jne 0x9de754 */ if (!ZF_) goto L_009de754;
  /* 009de74f mov edi, 0x9de70d */ { edi = (u32)(0x9de70du); }
L_009de754:;
  /* 009de754 pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
  /* 009de755 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009de756 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009de757 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dea58(CPU *c) {
  NATIVE_HOOK(0x9dea58u) REGS; LOADALL;
L_009dea58:;
  /* 009dea58 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dea5b jae 0x9deac4 */ if (!CF_) goto L_009deac4;
  /* 009dea5d sub esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009dea60 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009dea61 push 0x9debf0 */ { u32 v_ = 0x9debf0u; esp -= 4; M32(esp) = v_; }
  /* 009dea66 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 009dea68 lea ecx, [esp + 0xc] */ ecx = (u32)((u32)(esp + 0xcu));
  /* 009dea6c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009dea6d call 0x5fe928 */ esp -= 4; M32(esp) = 0x9dea72u; SAVEALL; F_005fe928(c); ABI_CHECK(0x5fe928u, 0x9dea6du); RETCHK(0x9dea72u, 0x9dea6du); LOADALL;
  /* 009dea72 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009dea75 mov dword ptr [esp + 0x34], 0 */ { const u32 m_ = (u32)(esp + 0x34u); M32(m_) = (u32)(0x0u); }
  /* 009dea7d mov dword ptr [esp + 0x38], 0xf */ { const u32 m_ = (u32)(esp + 0x38u); M32(m_) = (u32)(0xfu); }
  /* 009dea85 mov byte ptr [esp + 0x24], 0 */ { const u32 m_ = (u32)(esp + 0x24u); M8(m_) = (u8)(0x0u); }
  /* 009dea8a mov eax, esp */ { eax = (u32)(esp); }
  /* 009dea8c xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
L_009dea8e:;
  /* 009dea8e cmp byte ptr [eax + edx], 0 */ { const u32 m_ = (u32)(eax + edx); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009dea92 je 0x9dea97 */ if (ZF_) goto L_009dea97;
  /* 009dea94 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009dea95 jmp 0x9dea8e */ goto L_009dea8e;
L_009dea97:;
  /* 009dea97 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009dea98 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009dea99 lea ecx, [esp + 0x28] */ ecx = (u32)((u32)(esp + 0x28u));
  /* 009dea9d call 0x404420 */ esp -= 4; M32(esp) = 0x9deaa2u; SAVEALL; F_00404420(c); ABI_CHECK(0x404420u, 0x9dea9du); RETCHK(0x9deaa2u, 0x9dea9du); LOADALL;
  /* 009deaa2 lea eax, [esp + 0x20] */ eax = (u32)((u32)(esp + 0x20u));
  /* 009deaa6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009deaa7 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 009deaaa mov ecx, dword ptr [ecx + 0xd4] */ { const u32 m_ = (u32)(ecx + 0xd4u); ecx = (u32)(M32(m_)); }
  /* 009deab0 call 0x5075d0 */ esp -= 4; M32(esp) = 0x9deab5u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9deab0u); RETCHK(0x9deab5u, 0x9deab0u); LOADALL;
  /* 009deab5 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009deab7 je 0x9deac1 */ if (ZF_) goto L_009deac1;
  /* 009deab9 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009deabb mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 009deabd push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009deabe call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9deac1u; SAVEALL; call_ind(c, t_); RETCHK(0x9deac1u, 0x9deabeu); LOADALL; }
L_009deac1:;
  /* 009deac1 add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009deac4:;
  /* 009deac4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dfe00(CPU *c) {
  NATIVE_HOOK(0x9dfe00u) REGS; LOADALL;
L_009dfe00:;
  /* 009dfe00 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 009dfe04 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009dfe08 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009dfe09 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009dfe0b push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 009dfe0d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009dfe0e call dword ptr [0x62e4d8] */ { const u32 m_ = (u32)(0x62e4d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dfe14u; SAVEALL; call_ind(c, t_); RETCHK(0x9dfe14u, 0x9dfe0eu); LOADALL; }
  /* 009dfe14 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_009dfe49(CPU *c) {
  NATIVE_HOOK(0x9dfe49u) REGS; LOADALL;
L_009dfe49:;
  /* 009dfe49 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009dfe4a mov ecx, 0x9dfd20 */ { ecx = (u32)(0x9dfd20u); }
  /* 009dfe4f call 0x403060 */ esp -= 4; M32(esp) = 0x9dfe54u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9dfe4fu); RETCHK(0x9dfe54u, 0x9dfe4fu); LOADALL;
  /* 009dfe54 push 0x9dfd20 */ { u32 v_ = 0x9dfd20u; esp -= 4; M32(esp) = v_; }
  /* 009dfe59 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009dfe5b call 0x5075d0 */ esp -= 4; M32(esp) = 0x9dfe60u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9dfe5bu); RETCHK(0x9dfe60u, 0x9dfe5bu); LOADALL;
  /* 009dfe60 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009dfe61 mov ecx, 0x9dfd20 */ { ecx = (u32)(0x9dfd20u); }
  /* 009dfe66 call 0x43ee60 */ esp -= 4; M32(esp) = 0x9dfe6bu; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9dfe66u); RETCHK(0x9dfe6bu, 0x9dfe66u); LOADALL;
  /* 009dfe6b pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009dfe6c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009dffa8(CPU *c) {
  NATIVE_HOOK(0x9dffa8u) REGS; LOADALL;
L_009dffa8:;
  /* 009dffa8 mov ecx, dword ptr [esi + 0x184] */ { const u32 m_ = (u32)(esi + 0x184u); ecx = (u32)(M32(m_)); }
  /* 009dffae lea edx, [esi + 0x19c] */ edx = (u32)((u32)(esi + 0x19cu));
  /* 009dffb4 cmp dword ptr [esi + 0x1b0], 0x10 */ { const u32 m_ = (u32)(esi + 0x1b0u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dffbb jb 0x9dffbf */ if (CF_) goto L_009dffbf;
  /* 009dffbd mov edx, dword ptr [edx] */ { const u32 m_ = (u32)(edx); edx = (u32)(M32(m_)); }
L_009dffbf:;
  /* 009dffbf mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009dffc1 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009dffc3 je 0x9dffcc */ if (ZF_) goto L_009dffcc;
  /* 009dffc5 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009dffc6 cmp al, 0x3a */ { u32 a_ = (eax & 0xffu), b_ = 0x3au; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009dffc8 jne 0x9dffbf */ if (!ZF_) goto L_009dffbf;
  /* 009dffca jmp 0x9dffde */ goto L_009dffde;
L_009dffcc:;
  /* 009dffcc push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009dffcd push 0x9dfd78 */ { u32 v_ = 0x9dfd78u; esp -= 4; M32(esp) = v_; }
  /* 009dffd2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009dffd3 call dword ptr [0x62e4b8] */ { const u32 m_ = (u32)(0x62e4b8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dffd9u; SAVEALL; call_ind(c, t_); RETCHK(0x9dffd9u, 0x9dffd3u); LOADALL; }
  /* 009dffd9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009dffda test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dffdc je 0x9dffe7 */ if (ZF_) goto L_009dffe7;
L_009dffde:;
  /* 009dffde push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 009dffe0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009dffe1 call dword ptr [0x62e514] */ { const u32 m_ = (u32)(0x62e514u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dffe7u; SAVEALL; call_ind(c, t_); RETCHK(0x9dffe7u, 0x9dffe1u); LOADALL; }
L_009dffe7:;
  /* 009dffe7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e009d(CPU *c) {
  NATIVE_HOOK(0x9e009du) REGS; LOADALL;
L_009e009d:;
  /* 009e009d ret 0x8830 */ c->popped = M32(esp); esp += 34868u; SAVEALL; return;
}

void F_009e02a0(CPU *c) {
  NATIVE_HOOK(0x9e02a0u) REGS; LOADALL;
L_009e02a0:;
  /* 009e02a0 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e02a3 jae 0x9e02ad */ if (!CF_) goto L_009e02ad;
  /* 009e02a5 mov eax, dword ptr [eax*4 + 0x683ccc] */ { const u32 m_ = (u32)(eax * 4u + 0x683cccu); eax = (u32)(M32(m_)); }
  /* 009e02ac ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e02ad:;
  /* 009e02ad cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e02b0 jae 0x9e02ba */ if (!CF_) goto L_009e02ba;
  /* 009e02b2 mov eax, dword ptr [eax*4 + 0x683cf8] */ { const u32 m_ = (u32)(eax * 4u + 0x683cf8u); eax = (u32)(M32(m_)); }
  /* 009e02b9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e02ba:;
  /* 009e02ba mov eax, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); eax = (u32)(M32(m_)); }
  /* 009e02c1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e02c2(CPU *c) {
  NATIVE_HOOK(0x9e02c2u) REGS; LOADALL;
L_009e02c2:;
  /* 009e02c2 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e02c5 jae 0x9e02cf */ if (!CF_) goto L_009e02cf;
  /* 009e02c7 mov ecx, dword ptr [eax*4 + 0x683ccc] */ { const u32 m_ = (u32)(eax * 4u + 0x683cccu); ecx = (u32)(M32(m_)); }
  /* 009e02ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e02cf:;
  /* 009e02cf cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e02d2 jae 0x9e02dc */ if (!CF_) goto L_009e02dc;
  /* 009e02d4 mov ecx, dword ptr [eax*4 + 0x683cf8] */ { const u32 m_ = (u32)(eax * 4u + 0x683cf8u); ecx = (u32)(M32(m_)); }
  /* 009e02db ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e02dc:;
  /* 009e02dc mov ecx, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); ecx = (u32)(M32(m_)); }
  /* 009e02e3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e02e4(CPU *c) {
  NATIVE_HOOK(0x9e02e4u) REGS; LOADALL;
L_009e02e4:;
  /* 009e02e4 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e02e7 jae 0x9e02f1 */ if (!CF_) goto L_009e02f1;
  /* 009e02e9 mov ecx, dword ptr [eax*4 + 0x684da8] */ { const u32 m_ = (u32)(eax * 4u + 0x684da8u); ecx = (u32)(M32(m_)); }
  /* 009e02f0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e02f1:;
  /* 009e02f1 cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e02f4 jae 0x9e02fe */ if (!CF_) goto L_009e02fe;
  /* 009e02f6 mov ecx, dword ptr [eax*4 + 0x684dd8] */ { const u32 m_ = (u32)(eax * 4u + 0x684dd8u); ecx = (u32)(M32(m_)); }
  /* 009e02fd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e02fe:;
  /* 009e02fe mov ecx, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); ecx = (u32)(M32(m_)); }
  /* 009e0305 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0306(CPU *c) {
  NATIVE_HOOK(0x9e0306u) REGS; LOADALL;
L_009e0306:;
  /* 009e0306 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0309 jae 0x9e0313 */ if (!CF_) goto L_009e0313;
  /* 009e030b mov edx, dword ptr [eax*4 + 0x6844d0] */ { const u32 m_ = (u32)(eax * 4u + 0x6844d0u); edx = (u32)(M32(m_)); }
  /* 009e0312 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0313:;
  /* 009e0313 cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0316 jae 0x9e0320 */ if (!CF_) goto L_009e0320;
  /* 009e0318 mov edx, dword ptr [eax*4 + 0x684500] */ { const u32 m_ = (u32)(eax * 4u + 0x684500u); edx = (u32)(M32(m_)); }
  /* 009e031f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0320:;
  /* 009e0320 mov edx, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); edx = (u32)(M32(m_)); }
  /* 009e0327 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0328(CPU *c) {
  NATIVE_HOOK(0x9e0328u) REGS; LOADALL;
L_009e0328:;
  /* 009e0328 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e032b jae 0x9e0335 */ if (!CF_) goto L_009e0335;
  /* 009e032d mov edx, dword ptr [eax*4 + 0x6847b8] */ { const u32 m_ = (u32)(eax * 4u + 0x6847b8u); edx = (u32)(M32(m_)); }
  /* 009e0334 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0335:;
  /* 009e0335 cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0338 jae 0x9e0342 */ if (!CF_) goto L_009e0342;
  /* 009e033a mov edx, dword ptr [eax*4 + 0x6847e8] */ { const u32 m_ = (u32)(eax * 4u + 0x6847e8u); edx = (u32)(M32(m_)); }
  /* 009e0341 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0342:;
  /* 009e0342 mov edx, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); edx = (u32)(M32(m_)); }
  /* 009e0349 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e034a(CPU *c) {
  NATIVE_HOOK(0x9e034au) REGS; LOADALL;
L_009e034a:;
  /* 009e034a cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e034d jae 0x9e0357 */ if (!CF_) goto L_009e0357;
  /* 009e034f mov edx, dword ptr [eax*4 + 0x684da8] */ { const u32 m_ = (u32)(eax * 4u + 0x684da8u); edx = (u32)(M32(m_)); }
  /* 009e0356 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0357:;
  /* 009e0357 cmp eax, 0x16 */ { u32 a_ = eax, b_ = 0x16u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e035a jae 0x9e0364 */ if (!CF_) goto L_009e0364;
  /* 009e035c mov edx, dword ptr [eax*4 + 0x684dd8] */ { const u32 m_ = (u32)(eax * 4u + 0x684dd8u); edx = (u32)(M32(m_)); }
  /* 009e0363 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0364:;
  /* 009e0364 mov edx, dword ptr [eax*4 + 0x9c42a8] */ { const u32 m_ = (u32)(eax * 4u + 0x9c42a8u); edx = (u32)(M32(m_)); }
  /* 009e036b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0490(CPU *c) {
  NATIVE_HOOK(0x9e0490u) REGS; LOADALL;
L_009e0490:;
  /* 009e0490 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e0491 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e0492 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e0493 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e0495 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0497 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0499 je 0x9e04f4 */ if (ZF_) goto L_009e04f4;
  /* 009e049b xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
L_009e049d:;
  /* 009e049d cmp edi, dword ptr [esi + 0xa64] */ { const u32 m_ = (u32)(esi + 0xa64u); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e04a3 jge 0x9e04f2 */ if (!LT_) goto L_009e04f2;
  /* 009e04a5 test dword ptr [esi + edi*4 + 0xa68], 0x1000000 */ { const u32 m_ = (u32)(esi + edi * 4u + 0xa68u); u32 a_ = M32(m_), b_ = 0x1000000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e04b0 je 0x9e04ef */ if (ZF_) goto L_009e04ef;
  /* 009e04b2 mov ebx, dword ptr [esi + edi*4 + 0x960] */ { const u32 m_ = (u32)(esi + edi * 4u + 0x960u); ebx = (u32)(M32(m_)); }
  /* 009e04b9 cmp ebx, 0x1dcd6500 */ { u32 a_ = ebx, b_ = 0x1dcd6500u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e04bf jl 0x9e04ef */ if (LT_) goto L_009e04ef;
  /* 009e04c1 cmp ebx, 0x23c345ff */ { u32 a_ = ebx, b_ = 0x23c345ffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e04c7 jg 0x9e04ef */ if (!(ZF_|LT_)) goto L_009e04ef;
  /* 009e04c9 call 0x556030 */ esp -= 4; M32(esp) = 0x9e04ceu; SAVEALL; F_00556030(c); ABI_CHECK(0x556030u, 0x9e04c9u); RETCHK(0x9e04ceu, 0x9e04c9u); LOADALL;
  /* 009e04ce mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e04d0 mov edx, ebx */ { edx = (u32)(ebx); }
  /* 009e04d2 call 0x555840 */ esp -= 4; M32(esp) = 0x9e04d7u; SAVEALL; F_00555840(c); ABI_CHECK(0x555840u, 0x9e04d2u); RETCHK(0x9e04d7u, 0x9e04d2u); LOADALL;
  /* 009e04d7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e04d9 je 0x9e04ef */ if (ZF_) goto L_009e04ef;
  /* 009e04db mov eax, dword ptr [eax + 0x80] */ { const u32 m_ = (u32)(eax + 0x80u); eax = (u32)(M32(m_)); }
  /* 009e04e1 cmp eax, 0x1dcd6500 */ { u32 a_ = eax, b_ = 0x1dcd6500u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e04e6 jl 0x9e04ef */ if (LT_) goto L_009e04ef;
  /* 009e04e8 cmp eax, 0x1ddca73f */ { u32 a_ = eax, b_ = 0x1ddca73fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e04ed jle 0x9e04f4 */ if ((ZF_|LT_)) goto L_009e04f4;
L_009e04ef:;
  /* 009e04ef inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e04f0 jmp 0x9e049d */ goto L_009e049d;
L_009e04f2:;
  /* 009e04f2 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e04f4:;
  /* 009e04f4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e04f5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e04f6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e04f7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e04f8(CPU *c) {
  NATIVE_HOOK(0x9e04f8u) REGS; LOADALL;
L_009e04f8:;
  /* 009e04f8 sub esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e04fb mov ecx, esp */ { ecx = (u32)(esp); }
  /* 009e04fd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e04fe push 0x9e0480 */ { u32 v_ = 0x9e0480u; esp -= 4; M32(esp) = v_; }
  /* 009e0503 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0504 call 0x5fe9aa */ esp -= 4; M32(esp) = 0x9e0509u; SAVEALL; F_005fe9aa(c); ABI_CHECK(0x5fe9aau, 0x9e0504u); RETCHK(0x9e0509u, 0x9e0504u); LOADALL;
  /* 009e0509 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e050c push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009e050d call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e0512u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e050du); RETCHK(0x9e0512u, 0x9e050du); LOADALL;
  /* 009e0512 add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0515 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0516(CPU *c) {
  NATIVE_HOOK(0x9e0516u) REGS; LOADALL;
L_009e0516:;
  /* 009e0516 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e0517 mov eax, dword ptr [ebp - 0x3a4] */ { const u32 m_ = (u32)(ebp + 0xfffffc5cu); eax = (u32)(M32(m_)); }
  /* 009e051d call 0x9e0490 */ esp -= 4; M32(esp) = 0x9e0522u; SAVEALL; F_009e0490(c); ABI_CHECK(0x9e0490u, 0x9e051du); RETCHK(0x9e0522u, 0x9e051du); LOADALL;
  /* 009e0522 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0524 je 0x9e052f */ if (ZF_) goto L_009e052f;
  /* 009e0526 call 0x9e04f8 */ esp -= 4; M32(esp) = 0x9e052bu; SAVEALL; F_009e04f8(c); ABI_CHECK(0x9e04f8u, 0x9e0526u); RETCHK(0x9e052bu, 0x9e0526u); LOADALL;
  /* 009e052b popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e052c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_009e052f:;
  /* 009e052f popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e0530 jmp 0x50dc70 */ SAVEALL; F_0050dc70(c); return;
}

void F_009e0600(CPU *c) {
  NATIVE_HOOK(0x9e0600u) REGS; LOADALL;
  goto L_009e0600;
L_004573f2:;
  /* 004573f2 call 0x54bc40 */ esp -= 4; M32(esp) = 0x4573f7u; SAVEALL; F_0054bc40(c); ABI_CHECK(0x54bc40u, 0x4573f2u); RETCHK(0x4573f7u, 0x4573f2u); LOADALL;
  /* 004573f7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 004573f8 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 004573f9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_009e0600:;
  /* 009e0600 and eax, 0x60000064 */ { u32 a_ = eax, b_ = 0x60000064u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0605 mov ebx, dword ptr [edi + 0x1e4] */ { const u32 m_ = (u32)(edi + 0x1e4u); ebx = (u32)(M32(m_)); }
  /* 009e060b test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e060d je 0x9e06aa */ if (ZF_) goto L_009e06aa;
  /* 009e0613 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e0615 call 0x4019a0 */ esp -= 4; M32(esp) = 0x9e061au; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9e0615u); RETCHK(0x9e061au, 0x9e0615u); LOADALL;
  /* 009e061a add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e061d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e061f je 0x9e06aa */ if (ZF_) goto L_009e06aa;
  /* 009e0625 mov esi, dword ptr [eax + 0xc38] */ { const u32 m_ = (u32)(eax + 0xc38u); esi = (u32)(M32(m_)); }
  /* 009e062b test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e062d je 0x9e06aa */ if (ZF_) goto L_009e06aa;
  /* 009e062f push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 009e0631 call 0x55ead0 */ esp -= 4; M32(esp) = 0x9e0636u; SAVEALL; F_0055ead0(c); ABI_CHECK(0x55ead0u, 0x9e0631u); RETCHK(0x9e0636u, 0x9e0631u); LOADALL;
  /* 009e0636 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0638 je 0x9e06aa */ if (ZF_) goto L_009e06aa;
  /* 009e063a mov eax, dword ptr [eax + 0x64] */ { const u32 m_ = (u32)(eax + 0x64u); eax = (u32)(M32(m_)); }
  /* 009e063d cmp ebx, dword ptr [0x9dfd80] */ { const u32 m_ = (u32)(0x9dfd80u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0643 jne 0x9e064d */ if (!ZF_) goto L_009e064d;
  /* 009e0645 cmp eax, dword ptr [0x9dfd84] */ { const u32 m_ = (u32)(0x9dfd84u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e064b je 0x9e06aa */ if (ZF_) goto L_009e06aa;
L_009e064d:;
  /* 009e064d mov dword ptr [0x9dfd80], ebx */ { const u32 m_ = (u32)(0x9dfd80u); M32(m_) = (u32)(ebx); }
  /* 009e0653 mov dword ptr [0x9dfd84], eax */ { const u32 m_ = (u32)(0x9dfd84u); M32(m_) = (u32)(eax); }
  /* 009e0658 sub esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e065b lea ecx, [esp + 0x20] */ ecx = (u32)((u32)(esp + 0x20u));
  /* 009e065f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0660 push 0x9e0600 */ { u32 v_ = 0x9e0600u; esp -= 4; M32(esp) = v_; }
  /* 009e0665 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0666 call 0x5fe9aa */ esp -= 4; M32(esp) = 0x9e066bu; SAVEALL; F_005fe9aa(c); ABI_CHECK(0x5fe9aau, 0x9e0666u); RETCHK(0x9e066bu, 0x9e0666u); LOADALL;
  /* 009e066b add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e066e lea edx, [esp + 0x20] */ edx = (u32)((u32)(esp + 0x20u));
  /* 009e0672 mov ecx, edx */ { ecx = (u32)(edx); }
L_009e0674:;
  /* 009e0674 cmp byte ptr [ecx], 0 */ { const u32 m_ = (u32)(ecx); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e0677 je 0x9e067c */ if (ZF_) goto L_009e067c;
  /* 009e0679 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e067a jmp 0x9e0674 */ goto L_009e0674;
L_009e067c:;
  /* 009e067c sub ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e067e mov dword ptr [esp + 0x18], 0xf */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(0xfu); }
  /* 009e0686 mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 009e068e mov byte ptr [esp + 4], 0 */ { const u32 m_ = (u32)(esp + 0x4u); M8(m_) = (u8)(0x0u); }
  /* 009e0693 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0694 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e0695 lea ecx, [esp + 8] */ ecx = (u32)((u32)(esp + 0x8u));
  /* 009e0699 call 0x404420 */ esp -= 4; M32(esp) = 0x9e069eu; SAVEALL; F_00404420(c); ABI_CHECK(0x404420u, 0x9e0699u); RETCHK(0x9e069eu, 0x9e0699u); LOADALL;
  /* 009e069e mov esi, ebx */ { esi = (u32)(ebx); }
  /* 009e06a0 mov eax, esp */ { eax = (u32)(esp); }
  /* 009e06a2 call 0x5224b0 */ esp -= 4; M32(esp) = 0x9e06a7u; SAVEALL; F_005224b0(c); ABI_CHECK(0x5224b0u, 0x9e06a2u); RETCHK(0x9e06a7u, 0x9e06a2u); LOADALL;
  /* 009e06a7 add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e06aa:;
  /* 009e06aa popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e06ab mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 009e06ae push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e06af mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009e06b1 jmp 0x4573f2 */ goto L_004573f2;
}

void F_009e0700(CPU *c) {
  NATIVE_HOOK(0x9e0700u) REGS; LOADALL;
L_009e0700:;
  /* 009e0700 cmp dword ptr [ecx + 0xc0], 0x125bb500 */ { const u32 m_ = (u32)(ecx + 0xc0u); u32 a_ = M32(m_), b_ = 0x125bb500u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e070a je 0x9e0716 */ if (ZF_) goto L_009e0716;
  /* 009e070c cmp dword ptr [ecx + 0xfc], 0x125bb500 */ { const u32 m_ = (u32)(ecx + 0xfcu); u32 a_ = M32(m_), b_ = 0x125bb500u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
L_009e0716:;
  /* 009e0716 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0740(CPU *c) {
  NATIVE_HOOK(0x9e0740u) REGS; LOADALL;
L_009e0740:;
  /* 009e0740 mov ecx, dword ptr [esi + 0x1d0] */ { const u32 m_ = (u32)(esi + 0x1d0u); ecx = (u32)(M32(m_)); }
  /* 009e0746 cmp esi, dword ptr [0x9c08cc] */ { const u32 m_ = (u32)(0x9c08ccu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e074c jne 0x9e0754 */ if (!ZF_) goto L_009e0754;
  /* 009e074e mov ecx, dword ptr [0x9c08d4] */ { const u32 m_ = (u32)(0x9c08d4u); ecx = (u32)(M32(m_)); }
L_009e0754:;
  /* 009e0754 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0780(CPU *c) {
  NATIVE_HOOK(0x9e0780u) REGS; LOADALL;
L_009e0780:;
  /* 009e0780 mov edx, dword ptr [ebx + 0x12c] */ { const u32 m_ = (u32)(ebx + 0x12cu); edx = (u32)(M32(m_)); }
  /* 009e0786 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0787 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0788 cmp dword ptr [ebx + 0x3c], 0x125bb500 */ { const u32 m_ = (u32)(ebx + 0x3cu); u32 a_ = M32(m_), b_ = 0x125bb500u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e078f je 0x9e079a */ if (ZF_) goto L_009e079a;
  /* 009e0791 cmp dword ptr [ebx + 0x78], 0x125bb500 */ { const u32 m_ = (u32)(ebx + 0x78u); u32 a_ = M32(m_), b_ = 0x125bb500u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0798 jne 0x9e07f3 */ if (!ZF_) goto L_009e07f3;
L_009e079a:;
  /* 009e079a mov eax, dword ptr [ebx + 0x2c] */ { const u32 m_ = (u32)(ebx + 0x2cu); eax = (u32)(M32(m_)); }
  /* 009e079d xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_009e079f:;
  /* 009e079f cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e07a2 jae 0x9e07f3 */ if (!CF_) goto L_009e07f3;
  /* 009e07a4 cmp dword ptr [ecx*8 + 0x9c0860], eax */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0860u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e07ab je 0x9e07b0 */ if (ZF_) goto L_009e07b0;
  /* 009e07ad inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e07ae jmp 0x9e079f */ goto L_009e079f;
L_009e07b0:;
  /* 009e07b0 mov ecx, dword ptr [ecx*8 + 0x9c0864] */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0864u); ecx = (u32)(M32(m_)); }
  /* 009e07b7 cmp ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e07ba jne 0x9e07c3 */ if (!ZF_) goto L_009e07c3;
  /* 009e07bc mov edx, 0x4e2c */ { edx = (u32)(0x4e2cu); }
  /* 009e07c1 jmp 0x9e07f3 */ goto L_009e07f3;
L_009e07c3:;
  /* 009e07c3 cmp ecx, 2 */ { u32 a_ = ecx, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e07c6 jne 0x9e07cf */ if (!ZF_) goto L_009e07cf;
  /* 009e07c8 mov edx, 0x4e2d */ { edx = (u32)(0x4e2du); }
  /* 009e07cd jmp 0x9e07f3 */ goto L_009e07f3;
L_009e07cf:;
  /* 009e07cf cmp ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e07d2 jne 0x9e07db */ if (!ZF_) goto L_009e07db;
  /* 009e07d4 mov edx, 0x4e2e */ { edx = (u32)(0x4e2eu); }
  /* 009e07d9 jmp 0x9e07f3 */ goto L_009e07f3;
L_009e07db:;
  /* 009e07db cmp ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e07de jne 0x9e07e7 */ if (!ZF_) goto L_009e07e7;
  /* 009e07e0 mov edx, 0x4e2f */ { edx = (u32)(0x4e2fu); }
  /* 009e07e5 jmp 0x9e07f3 */ goto L_009e07f3;
L_009e07e7:;
  /* 009e07e7 cmp ecx, 5 */ { u32 a_ = ecx, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e07ea jne 0x9e07f3 */ if (!ZF_) goto L_009e07f3;
  /* 009e07ec mov edx, 0x4e31 */ { edx = (u32)(0x4e31u); }
  /* 009e07f1 jmp 0x9e07f3 */ goto L_009e07f3;
L_009e07f3:;
  /* 009e07f3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e07f4 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e07f5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0808(CPU *c) {
  NATIVE_HOOK(0x9e0808u) REGS; LOADALL;
L_009e0808:;
  /* 009e0808 mov edx, 0x9c4a86 */ { edx = (u32)(0x9c4a86u); }
  /* 009e080d call 0x9c4bbc */ esp -= 4; M32(esp) = 0x9e0812u; SAVEALL; F_009c4bbc(c); ABI_CHECK(0x9c4bbcu, 0x9e080du); RETCHK(0x9e0812u, 0x9e080du); LOADALL;
  /* 009e0812 mov ebp, eax */ { ebp = (u32)(eax); }
  /* 009e0814 sub esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0817 fld dword ptr [ebx + 0xcbc4] */ { const u32 m_ = (u32)(ebx + 0xcbc4u); FPUSH((double)MF32(m_)); }
  /* 009e081d fsub dword ptr [0x9e0800] */ { const u32 m_ = (u32)(0x9e0800u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e0823 fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0826 fld dword ptr [ebx + 0xcbc8] */ { const u32 m_ = (u32)(ebx + 0xcbc8u); FPUSH((double)MF32(m_)); }
  /* 009e082c fsub dword ptr [0x9e0804] */ { const u32 m_ = (u32)(0x9e0804u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e0832 fstp dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0836 mov esi, esp */ { esi = (u32)(esp); }
  /* 009e0838 mov ecx, dword ptr [0x9c081c] */ { const u32 m_ = (u32)(0x9c081cu); ecx = (u32)(M32(m_)); }
  /* 009e083e call 0x9e085d */ esp -= 4; M32(esp) = 0x9e0843u; SAVEALL; F_009e085d(c); ABI_CHECK(0x9e085du, 0x9e083eu); RETCHK(0x9e0843u, 0x9e083eu); LOADALL;
  /* 009e0843 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0846 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e085d(CPU *c) {
  NATIVE_HOOK(0x9e085du) REGS; LOADALL;
L_009e085d:;
  /* 009e085d test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e085f je 0x9e088c */ if (ZF_) goto L_009e088c;
  /* 009e0861 sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0864 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e0866 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0867 lea edx, [esp + 4] */ edx = (u32)((u32)(esp + 0x4u));
  /* 009e086b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e086c call dword ptr [eax + 0x20] */ { const u32 m_ = (u32)(eax + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e086fu; SAVEALL; call_ind(c, t_); RETCHK(0x9e086fu, 0x9e086cu); LOADALL; }
  /* 009e086f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0870 fld dword ptr [esp] */ { const u32 m_ = (u32)(esp); FPUSH((double)MF32(m_)); }
  /* 009e0873 fadd dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0875 fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0878 fld dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e087c fadd dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e087f fstp dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0883 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e0885 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009e0886 call dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e0889u; SAVEALL; call_ind(c, t_); RETCHK(0x9e0889u, 0x9e0886u); LOADALL; }
  /* 009e0889 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e088c:;
  /* 009e088c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0910(CPU *c) {
  NATIVE_HOOK(0x9e0910u) REGS; LOADALL;
L_009e0910:;
  /* 009e0910 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e0911 mov eax, dword ptr [edi + 0x1a0] */ { const u32 m_ = (u32)(edi + 0x1a0u); eax = (u32)(M32(m_)); }
  /* 009e0917 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 009e0919 cmp eax, 0x4e2f */ { u32 a_ = eax, b_ = 0x4e2fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e091e jne 0x9e0925 */ if (!ZF_) goto L_009e0925;
  /* 009e0920 mov ebx, 0x4e30 */ { ebx = (u32)(0x4e30u); }
L_009e0925:;
  /* 009e0925 cmp eax, 0x4e31 */ { u32 a_ = eax, b_ = 0x4e31u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e092a jne 0x9e0931 */ if (!ZF_) goto L_009e0931;
  /* 009e092c mov ebx, 0x4e32 */ { ebx = (u32)(0x4e32u); }
L_009e0931:;
  /* 009e0931 mov esi, 0x9c0900 */ { esi = (u32)(0x9c0900u); }
  /* 009e0936 mov ecx, 8 */ { ecx = (u32)(0x8u); }
L_009e093b:;
  /* 009e093b cmp dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e093d je 0x9e096f */ if (ZF_) goto L_009e096f;
  /* 009e093f add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e0942 loop 0x9e093b */ if (--ecx != 0) goto L_009e093b;
  /* 009e0944 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0946 je 0x9e0a5c */ if (ZF_) goto L_009e0a5c;
  /* 009e094c mov esi, 0x9c0900 */ { esi = (u32)(0x9c0900u); }
  /* 009e0951 mov ecx, 8 */ { ecx = (u32)(0x8u); }
L_009e0956:;
  /* 009e0956 cmp dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0959 je 0x9e0965 */ if (ZF_) goto L_009e0965;
  /* 009e095b add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e095e loop 0x9e0956 */ if (--ecx != 0) goto L_009e0956;
  /* 009e0960 jmp 0x9e0a5c */ goto L_009e0a5c;
L_009e0965:;
  /* 009e0965 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 009e0967 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0969 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e096c mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e096f:;
  /* 009e096f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0972 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0974 je 0x9e0999 */ if (ZF_) goto L_009e0999;
  /* 009e0976 cmp dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0979 je 0x9e09de */ if (ZF_) goto L_009e09de;
  /* 009e097b call 0x54ada0 */ esp -= 4; M32(esp) = 0x9e0980u; SAVEALL; F_0054ada0(c); ABI_CHECK(0x54ada0u, 0x9e097bu); RETCHK(0x9e0980u, 0x9e097bu); LOADALL;
  /* 009e0980 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0983 mov dword ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x0u); }
  /* 009e098a mov dword ptr [eax + 0x38], 1 */ { const u32 m_ = (u32)(eax + 0x38u); M32(m_) = (u32)(0x1u); }
  /* 009e0991 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0993 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e0996 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e0999:;
  /* 009e0999 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e099b je 0x9e0a52 */ if (ZF_) goto L_009e0a52;
  /* 009e09a1 mov eax, dword ptr [edi + 0x560] */ { const u32 m_ = (u32)(edi + 0x560u); eax = (u32)(M32(m_)); }
  /* 009e09a7 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e09aa mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e09ad mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e09b0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e09b2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e09b3 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e09b8u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e09b3u); RETCHK(0x9e09b8u, 0x9e09b3u); LOADALL;
  /* 009e09b8 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e09bb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e09bc push dword ptr [ebp - 0x88] */ { const u32 m_ = (u32)(ebp + 0xffffff78u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e09c2 mov edx, ebx */ { edx = (u32)(ebx); }
  /* 009e09c4 call 0x4fbd30 */ esp -= 4; M32(esp) = 0x9e09c9u; SAVEALL; F_004fbd30(c); ABI_CHECK(0x4fbd30u, 0x9e09c4u); RETCHK(0x9e09c9u, 0x9e09c4u); LOADALL;
  /* 009e09c9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e09cb je 0x9e0a52 */ if (ZF_) goto L_009e0a52;
  /* 009e09d1 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e09d4 mov dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 009e09d7 mov dword ptr [eax + 0x34], 1 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x1u); }
L_009e09de:;
  /* 009e09de mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e09e1 mov ebx, dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); ebx = (u32)(M32(m_)); }
  /* 009e09e4 add ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 009e09e7 mov eax, dword ptr [edi + 0x560] */ { const u32 m_ = (u32)(edi + 0x560u); eax = (u32)(M32(m_)); }
  /* 009e09ed mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e09f0 mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e09f3 push dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e09f6 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e09fbu; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e09f6u); RETCHK(0x9e09fbu, 0x9e09f6u); LOADALL;
  /* 009e09fb add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e09fe push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e09ff push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e0a00 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e0a02 mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009e0a04 mov ecx, 0x10 */ { ecx = (u32)(0x10u); }
  /* 009e0a09 cld */ c->df = 0;
  /* 009e0a0a rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e0a0c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e0a0d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e0a0e sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a11 mov eax, esp */ { eax = (u32)(esp); }
  /* 009e0a13 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e0a14 push 0x9e0900 */ { u32 v_ = 0x9e0900u; esp -= 4; M32(esp) = v_; }
  /* 009e0a19 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0a1a call 0x5aac00 */ esp -= 4; M32(esp) = 0x9e0a1fu; SAVEALL; F_005aac00(c); ABI_CHECK(0x5aac00u, 0x9e0a1au); RETCHK(0x9e0a1fu, 0x9e0a1au); LOADALL;
  /* 009e0a1f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a22 fld dword ptr [esp] */ { const u32 m_ = (u32)(esp); FPUSH((double)MF32(m_)); }
  /* 009e0a25 fadd dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a28 fstp dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a2b fld dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e0a2f fadd dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a32 fstp dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a35 fld dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e0a39 fadd dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a3c fstp dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a3f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a42 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0a45 push dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e0a48 call 0x5abcd0 */ esp -= 4; M32(esp) = 0x9e0a4du; SAVEALL; F_005abcd0(c); ABI_CHECK(0x5abcd0u, 0x9e0a48u); RETCHK(0x9e0a4du, 0x9e0a48u); LOADALL;
  /* 009e0a4d add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a50 jmp 0x9e0a5c */ goto L_009e0a5c;
L_009e0a52:;
  /* 009e0a52 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0a54 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 009e0a56 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e0a59 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e0a5c:;
  /* 009e0a5c popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e0a5d mov esi, dword ptr [edi + 0x58c] */ { const u32 m_ = (u32)(edi + 0x58cu); esi = (u32)(M32(m_)); }
  /* 009e0a63 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e093b(CPU *c) {
  NATIVE_HOOK(0x9e093bu) REGS; LOADALL;
L_009e093b:;
  /* 009e093b cmp dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e093d je 0x9e096f */ if (ZF_) goto L_009e096f;
  /* 009e093f add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e0942 loop 0x9e093b */ if (--ecx != 0) goto L_009e093b;
  /* 009e0944 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0946 je 0x9e0a5c */ if (ZF_) goto L_009e0a5c;
  /* 009e094c mov esi, 0x9c0900 */ { esi = (u32)(0x9c0900u); }
  /* 009e0951 mov ecx, 8 */ { ecx = (u32)(0x8u); }
L_009e0956:;
  /* 009e0956 cmp dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0959 je 0x9e0965 */ if (ZF_) goto L_009e0965;
  /* 009e095b add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e095e loop 0x9e0956 */ if (--ecx != 0) goto L_009e0956;
  /* 009e0960 jmp 0x9e0a5c */ goto L_009e0a5c;
L_009e0965:;
  /* 009e0965 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 009e0967 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0969 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e096c mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e096f:;
  /* 009e096f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0972 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0974 je 0x9e0999 */ if (ZF_) goto L_009e0999;
  /* 009e0976 cmp dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0979 je 0x9e09de */ if (ZF_) goto L_009e09de;
  /* 009e097b call 0x54ada0 */ esp -= 4; M32(esp) = 0x9e0980u; SAVEALL; F_0054ada0(c); ABI_CHECK(0x54ada0u, 0x9e097bu); RETCHK(0x9e0980u, 0x9e097bu); LOADALL;
  /* 009e0980 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0983 mov dword ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x0u); }
  /* 009e098a mov dword ptr [eax + 0x38], 1 */ { const u32 m_ = (u32)(eax + 0x38u); M32(m_) = (u32)(0x1u); }
  /* 009e0991 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0993 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e0996 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e0999:;
  /* 009e0999 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e099b je 0x9e0a52 */ if (ZF_) goto L_009e0a52;
  /* 009e09a1 mov eax, dword ptr [edi + 0x560] */ { const u32 m_ = (u32)(edi + 0x560u); eax = (u32)(M32(m_)); }
  /* 009e09a7 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e09aa mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e09ad mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e09b0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e09b2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e09b3 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e09b8u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e09b3u); RETCHK(0x9e09b8u, 0x9e09b3u); LOADALL;
  /* 009e09b8 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e09bb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e09bc push dword ptr [ebp - 0x88] */ { const u32 m_ = (u32)(ebp + 0xffffff78u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e09c2 mov edx, ebx */ { edx = (u32)(ebx); }
  /* 009e09c4 call 0x4fbd30 */ esp -= 4; M32(esp) = 0x9e09c9u; SAVEALL; F_004fbd30(c); ABI_CHECK(0x4fbd30u, 0x9e09c4u); RETCHK(0x9e09c9u, 0x9e09c4u); LOADALL;
  /* 009e09c9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e09cb je 0x9e0a52 */ if (ZF_) goto L_009e0a52;
  /* 009e09d1 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e09d4 mov dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 009e09d7 mov dword ptr [eax + 0x34], 1 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x1u); }
L_009e09de:;
  /* 009e09de mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e09e1 mov ebx, dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); ebx = (u32)(M32(m_)); }
  /* 009e09e4 add ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 009e09e7 mov eax, dword ptr [edi + 0x560] */ { const u32 m_ = (u32)(edi + 0x560u); eax = (u32)(M32(m_)); }
  /* 009e09ed mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e09f0 mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e09f3 push dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e09f6 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e09fbu; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e09f6u); RETCHK(0x9e09fbu, 0x9e09f6u); LOADALL;
  /* 009e09fb add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e09fe push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e09ff push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e0a00 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e0a02 mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009e0a04 mov ecx, 0x10 */ { ecx = (u32)(0x10u); }
  /* 009e0a09 cld */ c->df = 0;
  /* 009e0a0a rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e0a0c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e0a0d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e0a0e sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a11 mov eax, esp */ { eax = (u32)(esp); }
  /* 009e0a13 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e0a14 push 0x9e0900 */ { u32 v_ = 0x9e0900u; esp -= 4; M32(esp) = v_; }
  /* 009e0a19 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0a1a call 0x5aac00 */ esp -= 4; M32(esp) = 0x9e0a1fu; SAVEALL; F_005aac00(c); ABI_CHECK(0x5aac00u, 0x9e0a1au); RETCHK(0x9e0a1fu, 0x9e0a1au); LOADALL;
  /* 009e0a1f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a22 fld dword ptr [esp] */ { const u32 m_ = (u32)(esp); FPUSH((double)MF32(m_)); }
  /* 009e0a25 fadd dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a28 fstp dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a2b fld dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e0a2f fadd dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a32 fstp dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a35 fld dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e0a39 fadd dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a3c fstp dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a3f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a42 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0a45 push dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e0a48 call 0x5abcd0 */ esp -= 4; M32(esp) = 0x9e0a4du; SAVEALL; F_005abcd0(c); ABI_CHECK(0x5abcd0u, 0x9e0a48u); RETCHK(0x9e0a4du, 0x9e0a48u); LOADALL;
  /* 009e0a4d add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a50 jmp 0x9e0a5c */ goto L_009e0a5c;
L_009e0a52:;
  /* 009e0a52 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0a54 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 009e0a56 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e0a59 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e0a5c:;
  /* 009e0a5c popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e0a5d mov esi, dword ptr [edi + 0x58c] */ { const u32 m_ = (u32)(edi + 0x58cu); esi = (u32)(M32(m_)); }
  /* 009e0a63 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0956(CPU *c) {
  NATIVE_HOOK(0x9e0956u) REGS; LOADALL;
L_009e0956:;
  /* 009e0956 cmp dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0959 je 0x9e0965 */ if (ZF_) goto L_009e0965;
  /* 009e095b add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e095e loop 0x9e0956 */ if (--ecx != 0) goto L_009e0956;
  /* 009e0960 jmp 0x9e0a5c */ goto L_009e0a5c;
L_009e0965:;
  /* 009e0965 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 009e0967 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0969 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e096c mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 009e096f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0972 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0974 je 0x9e0999 */ if (ZF_) goto L_009e0999;
  /* 009e0976 cmp dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0979 je 0x9e09de */ if (ZF_) goto L_009e09de;
  /* 009e097b call 0x54ada0 */ esp -= 4; M32(esp) = 0x9e0980u; SAVEALL; F_0054ada0(c); ABI_CHECK(0x54ada0u, 0x9e097bu); RETCHK(0x9e0980u, 0x9e097bu); LOADALL;
  /* 009e0980 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0983 mov dword ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x0u); }
  /* 009e098a mov dword ptr [eax + 0x38], 1 */ { const u32 m_ = (u32)(eax + 0x38u); M32(m_) = (u32)(0x1u); }
  /* 009e0991 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0993 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e0996 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e0999:;
  /* 009e0999 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e099b je 0x9e0a52 */ if (ZF_) goto L_009e0a52;
  /* 009e09a1 mov eax, dword ptr [edi + 0x560] */ { const u32 m_ = (u32)(edi + 0x560u); eax = (u32)(M32(m_)); }
  /* 009e09a7 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e09aa mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e09ad mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e09b0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e09b2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e09b3 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e09b8u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e09b3u); RETCHK(0x9e09b8u, 0x9e09b3u); LOADALL;
  /* 009e09b8 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e09bb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e09bc push dword ptr [ebp - 0x88] */ { const u32 m_ = (u32)(ebp + 0xffffff78u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e09c2 mov edx, ebx */ { edx = (u32)(ebx); }
  /* 009e09c4 call 0x4fbd30 */ esp -= 4; M32(esp) = 0x9e09c9u; SAVEALL; F_004fbd30(c); ABI_CHECK(0x4fbd30u, 0x9e09c4u); RETCHK(0x9e09c9u, 0x9e09c4u); LOADALL;
  /* 009e09c9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e09cb je 0x9e0a52 */ if (ZF_) goto L_009e0a52;
  /* 009e09d1 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e09d4 mov dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 009e09d7 mov dword ptr [eax + 0x34], 1 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x1u); }
L_009e09de:;
  /* 009e09de mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e09e1 mov ebx, dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); ebx = (u32)(M32(m_)); }
  /* 009e09e4 add ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 009e09e7 mov eax, dword ptr [edi + 0x560] */ { const u32 m_ = (u32)(edi + 0x560u); eax = (u32)(M32(m_)); }
  /* 009e09ed mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e09f0 mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e09f3 push dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e09f6 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e09fbu; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e09f6u); RETCHK(0x9e09fbu, 0x9e09f6u); LOADALL;
  /* 009e09fb add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e09fe push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e09ff push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e0a00 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e0a02 mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009e0a04 mov ecx, 0x10 */ { ecx = (u32)(0x10u); }
  /* 009e0a09 cld */ c->df = 0;
  /* 009e0a0a rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e0a0c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e0a0d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e0a0e sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a11 mov eax, esp */ { eax = (u32)(esp); }
  /* 009e0a13 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e0a14 push 0x9e0900 */ { u32 v_ = 0x9e0900u; esp -= 4; M32(esp) = v_; }
  /* 009e0a19 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0a1a call 0x5aac00 */ esp -= 4; M32(esp) = 0x9e0a1fu; SAVEALL; F_005aac00(c); ABI_CHECK(0x5aac00u, 0x9e0a1au); RETCHK(0x9e0a1fu, 0x9e0a1au); LOADALL;
  /* 009e0a1f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a22 fld dword ptr [esp] */ { const u32 m_ = (u32)(esp); FPUSH((double)MF32(m_)); }
  /* 009e0a25 fadd dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a28 fstp dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a2b fld dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e0a2f fadd dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a32 fstp dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a35 fld dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e0a39 fadd dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0a3c fstp dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0a3f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a42 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e0a45 push dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e0a48 call 0x5abcd0 */ esp -= 4; M32(esp) = 0x9e0a4du; SAVEALL; F_005abcd0(c); ABI_CHECK(0x5abcd0u, 0x9e0a48u); RETCHK(0x9e0a4du, 0x9e0a48u); LOADALL;
  /* 009e0a4d add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0a50 jmp 0x9e0a5c */ goto L_009e0a5c;
L_009e0a52:;
  /* 009e0a52 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0a54 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 009e0a56 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e0a59 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e0a5c:;
  /* 009e0a5c popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e0a5d mov esi, dword ptr [edi + 0x58c] */ { const u32 m_ = (u32)(edi + 0x58cu); esi = (u32)(M32(m_)); }
  /* 009e0a63 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0b00(CPU *c) {
  NATIVE_HOOK(0x9e0b00u) REGS; LOADALL;
L_009e0b00:;
  /* 009e0b00 mov edx, dword ptr [ebx + 0x1b4] */ { const u32 m_ = (u32)(ebx + 0x1b4u); edx = (u32)(M32(m_)); }
  /* 009e0b06 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0b07 call 0x9e0b28 */ esp -= 4; M32(esp) = 0x9e0b0cu; SAVEALL; F_009e0b28(c); ABI_CHECK(0x9e0b28u, 0x9e0b07u); RETCHK(0x9e0b0cu, 0x9e0b07u); LOADALL;
  /* 009e0b0c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0b0e je 0x9e0b12 */ if (ZF_) goto L_009e0b12;
  /* 009e0b10 mov edx, eax */ { edx = (u32)(eax); }
L_009e0b12:;
  /* 009e0b12 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e0b13 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0b14(CPU *c) {
  NATIVE_HOOK(0x9e0b14u) REGS; LOADALL;
L_009e0b14:;
  /* 009e0b14 mov ecx, dword ptr [ebx + 0x1b4] */ { const u32 m_ = (u32)(ebx + 0x1b4u); ecx = (u32)(M32(m_)); }
  /* 009e0b1a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0b1b call 0x9e0b28 */ esp -= 4; M32(esp) = 0x9e0b20u; SAVEALL; F_009e0b28(c); ABI_CHECK(0x9e0b28u, 0x9e0b1bu); RETCHK(0x9e0b20u, 0x9e0b1bu); LOADALL;
  /* 009e0b20 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0b22 je 0x9e0b26 */ if (ZF_) goto L_009e0b26;
  /* 009e0b24 mov ecx, eax */ { ecx = (u32)(eax); }
L_009e0b26:;
  /* 009e0b26 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e0b27 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0b28(CPU *c) {
  NATIVE_HOOK(0x9e0b28u) REGS; LOADALL;
L_009e0b28:;
  /* 009e0b28 mov eax, dword ptr [0x9c0818] */ { const u32 m_ = (u32)(0x9c0818u); eax = (u32)(M32(m_)); }
  /* 009e0b2d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0b2f je 0x9e0ba9 */ if (ZF_) goto L_009e0ba9;
  /* 009e0b31 mov eax, dword ptr [eax + 0xbe48] */ { const u32 m_ = (u32)(eax + 0xbe48u); eax = (u32)(M32(m_)); }
  /* 009e0b37 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0b39 je 0x9e0ba9 */ if (ZF_) goto L_009e0ba9;
  /* 009e0b3b add eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e0b3e cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0b40 jne 0x9e0ba9 */ if (!ZF_) goto L_009e0ba9;
  /* 009e0b42 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0b43 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e0b45 call 0x9e0700 */ esp -= 4; M32(esp) = 0x9e0b4au; SAVEALL; F_009e0700(c); ABI_CHECK(0x9e0700u, 0x9e0b45u); RETCHK(0x9e0b4au, 0x9e0b45u); LOADALL;
  /* 009e0b4a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0b4b jne 0x9e0ba9 */ if (!ZF_) goto L_009e0ba9;
  /* 009e0b4d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0b4e xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_009e0b50:;
  /* 009e0b50 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0b53 jae 0x9e0ba5 */ if (!CF_) goto L_009e0ba5;
  /* 009e0b55 cmp dword ptr [ecx*8 + 0x9c0860], -1 */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0860u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0b5d je 0x9e0b62 */ if (ZF_) goto L_009e0b62;
  /* 009e0b5f inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e0b60 jmp 0x9e0b50 */ goto L_009e0b50;
L_009e0b62:;
  /* 009e0b62 mov ecx, dword ptr [ecx*8 + 0x9c0864] */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0864u); ecx = (u32)(M32(m_)); }
  /* 009e0b69 cmp ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0b6c jne 0x9e0b75 */ if (!ZF_) goto L_009e0b75;
  /* 009e0b6e mov eax, 0x4e2c */ { eax = (u32)(0x4e2cu); }
  /* 009e0b73 jmp 0x9e0ba7 */ goto L_009e0ba7;
L_009e0b75:;
  /* 009e0b75 cmp ecx, 2 */ { u32 a_ = ecx, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0b78 jne 0x9e0b81 */ if (!ZF_) goto L_009e0b81;
  /* 009e0b7a mov eax, 0x4e2d */ { eax = (u32)(0x4e2du); }
  /* 009e0b7f jmp 0x9e0ba7 */ goto L_009e0ba7;
L_009e0b81:;
  /* 009e0b81 cmp ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0b84 jne 0x9e0b8d */ if (!ZF_) goto L_009e0b8d;
  /* 009e0b86 mov eax, 0x4e2e */ { eax = (u32)(0x4e2eu); }
  /* 009e0b8b jmp 0x9e0ba7 */ goto L_009e0ba7;
L_009e0b8d:;
  /* 009e0b8d cmp ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0b90 jne 0x9e0b99 */ if (!ZF_) goto L_009e0b99;
  /* 009e0b92 mov eax, 0x4e2f */ { eax = (u32)(0x4e2fu); }
  /* 009e0b97 jmp 0x9e0ba7 */ goto L_009e0ba7;
L_009e0b99:;
  /* 009e0b99 cmp ecx, 5 */ { u32 a_ = ecx, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0b9c jne 0x9e0ba5 */ if (!ZF_) goto L_009e0ba5;
  /* 009e0b9e mov eax, 0x4e31 */ { eax = (u32)(0x4e31u); }
  /* 009e0ba3 jmp 0x9e0ba7 */ goto L_009e0ba7;
L_009e0ba5:;
  /* 009e0ba5 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e0ba7:;
  /* 009e0ba7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0ba8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0ba9:;
  /* 009e0ba9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0bab ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0c10(CPU *c) {
  NATIVE_HOOK(0x9e0c10u) REGS; LOADALL;
L_009e0c10:;
  /* 009e0c10 mov ecx, dword ptr [ebx + 0xd1ec] */ { const u32 m_ = (u32)(ebx + 0xd1ecu); ecx = (u32)(M32(m_)); }
  /* 009e0c16 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0c17 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0c18 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e0c19 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e0c1b call 0x4019a0 */ esp -= 4; M32(esp) = 0x9e0c20u; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9e0c1bu); RETCHK(0x9e0c20u, 0x9e0c1bu); LOADALL;
  /* 009e0c20 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0c23 test byte ptr [eax + 0xb30], 1 */ { const u32 m_ = (u32)(eax + 0xb30u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e0c2a pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
  /* 009e0c2b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0c2c pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e0c2d je 0x9e0c44 */ if (ZF_) goto L_009e0c44;
  /* 009e0c2f mov dword ptr [0x9c08c4], 0 */ { const u32 m_ = (u32)(0x9c08c4u); M32(m_) = (u32)(0x0u); }
  /* 009e0c39 mov dword ptr [0x9c08cc], 0 */ { const u32 m_ = (u32)(0x9c08ccu); M32(m_) = (u32)(0x0u); }
  /* 009e0c43 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0c44:;
  /* 009e0c44 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e0c45 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0c46 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0c47 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 009e0c4a call 0x9e0e00 */ esp -= 4; M32(esp) = 0x9e0c4fu; SAVEALL; F_009e0e00(c); ABI_CHECK(0x9e0e00u, 0x9e0c4au); RETCHK(0x9e0c4fu, 0x9e0c4au); LOADALL;
  /* 009e0c4f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0c50 mov dword ptr [0x9c08c8], eax */ { const u32 m_ = (u32)(0x9c08c8u); M32(m_) = (u32)(eax); }
  /* 009e0c55 fld dword ptr [0x9c08c8] */ { const u32 m_ = (u32)(0x9c08c8u); FPUSH((double)MF32(m_)); }
  /* 009e0c5b fistp dword ptr [0x9c08c8] */ { const u32 m_ = (u32)(0x9c08c8u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e0c61 mov edx, dword ptr [0x9c08c8] */ { const u32 m_ = (u32)(0x9c08c8u); edx = (u32)(M32(m_)); }
  /* 009e0c67 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e0c68 mov dword ptr [0x9c08cc], ecx */ { const u32 m_ = (u32)(0x9c08ccu); M32(m_) = (u32)(ecx); }
  /* 009e0c6e mov dword ptr [0x9c08c8], eax */ { const u32 m_ = (u32)(0x9c08c8u); M32(m_) = (u32)(eax); }
  /* 009e0c73 cmp ebx, dword ptr [0x9c08c4] */ { const u32 m_ = (u32)(0x9c08c4u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0c79 je 0x9e0c8d */ if (ZF_) goto L_009e0c8d;
  /* 009e0c7b mov dword ptr [0x9c08c4], ebx */ { const u32 m_ = (u32)(0x9c08c4u); M32(m_) = (u32)(ebx); }
  /* 009e0c81 fild dword ptr [0x9c08c8] */ { const u32 m_ = (u32)(0x9c08c8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e0c87 fstp dword ptr [0x9c08c0] */ { const u32 m_ = (u32)(0x9c08c0u); MF32(m_) = (float)ST(0); FPOP(); }
L_009e0c8d:;
  /* 009e0c8d fild dword ptr [0x9c08c8] */ { const u32 m_ = (u32)(0x9c08c8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e0c93 fld dword ptr [0x9c08c0] */ { const u32 m_ = (u32)(0x9c08c0u); FPUSH((double)MF32(m_)); }
  /* 009e0c99 fld dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e0c9c fmul dword ptr [0x9e0c00] */ { const u32 m_ = (u32)(0x9e0c00u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e0ca2 fsubp st(1) */ { double s0_ = ST(0); ST(1) = FR(ST(1) - s0_); FPOP(); }
  /* 009e0ca4 fcomi st(1) */ { u32 e_ = (EFLAGS_ & ~0x8d5u) | fcomi_fl(ST(0), ST(1)); SETRAW(e_); }
  /* 009e0ca6 jbe 0x9e0cac */ if ((CF_|ZF_)) goto L_009e0cac;
  /* 009e0ca8 fstp st(1) */ ST(1) = ST(0); FPOP();
  /* 009e0caa jmp 0x9e0cae */ goto L_009e0cae;
L_009e0cac:;
  /* 009e0cac fstp st(0) */ ST(0) = ST(0); FPOP();
L_009e0cae:;
  /* 009e0cae mov dword ptr [0x9c08c8], edx */ { const u32 m_ = (u32)(0x9c08c8u); M32(m_) = (u32)(edx); }
  /* 009e0cb4 fild dword ptr [0x9c08c8] */ { const u32 m_ = (u32)(0x9c08c8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e0cba fcomi st(1) */ { u32 e_ = (EFLAGS_ & ~0x8d5u) | fcomi_fl(ST(0), ST(1)); SETRAW(e_); }
  /* 009e0cbc jae 0x9e0cc2 */ if (!CF_) goto L_009e0cc2;
  /* 009e0cbe fstp st(1) */ ST(1) = ST(0); FPOP();
  /* 009e0cc0 jmp 0x9e0cc4 */ goto L_009e0cc4;
L_009e0cc2:;
  /* 009e0cc2 fstp st(0) */ ST(0) = ST(0); FPOP();
L_009e0cc4:;
  /* 009e0cc4 fst dword ptr [0x9c08c0] */ { const u32 m_ = (u32)(0x9c08c0u); MF32(m_) = (float)ST(0); }
  /* 009e0cca fistp dword ptr [0x9c08d4] */ { const u32 m_ = (u32)(0x9c08d4u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e0cd0 pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
  /* 009e0cd1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0d40(CPU *c) {
  NATIVE_HOOK(0x9e0d40u) REGS; LOADALL;
  goto L_009e0d40;
L_009c5650:;
  /* 009c5650 movsx edx, word ptr [eax + 0xb60] */ { const u32 m_ = (u32)(eax + 0xb60u); edx = (u32)((u32)sxt(M16(m_), 2) & 0xffffffffu); }
  /* 009c5657 cmp edx, 0x64 */ { u32 a_ = edx, b_ = 0x64u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c565a jl 0x9c5699 */ if (LT_) goto L_009c5699;
  /* 009c565c push 0x9c562d */ { u32 v_ = 0x9c562du; esp -= 4; M32(esp) = v_; }
  /* 009c5661 cmp edx, 0xc8 */ { u32 a_ = edx, b_ = 0xc8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5667 jl 0x9c567f */ if (LT_) goto L_009c567f;
  /* 009c5669 mov dword ptr [esp], 0x9c5600 */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)(0x9c5600u); }
  /* 009c5670 cmp edx, 0x112 */ { u32 a_ = edx, b_ = 0x112u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5676 jl 0x9c567f */ if (LT_) goto L_009c567f;
  /* 009c5678 mov dword ptr [esp], 0x9c5617 */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)(0x9c5617u); }
L_009c567f:;
  /* 009c567f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009c5680 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 009c5682 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009c5686 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9c568bu; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9c5686u); RETCHK(0x9c568bu, 0x9c5686u); LOADALL;
  /* 009c568b mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009c568d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009c568e add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009c5691 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009c5693 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009c5695 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c5698u; SAVEALL; call_ind(c, t_); RETCHK(0x9c5698u, 0x9c5695u); LOADALL; }
  /* 009c5698 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009c5699:;
  /* 009c5699 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009c569b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009c569d call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9c56a0u; SAVEALL; call_ind(c, t_); RETCHK(0x9c56a0u, 0x9c569du); LOADALL; }
  /* 009c56a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0d40:;
  /* 009e0d40 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0d41 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0d42 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e0d43 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e0d45 mov edi, 0x20d797c0 */ { edi = (u32)(0x20d797c0u); }
  /* 009e0d4a call 0x463dd0 */ esp -= 4; M32(esp) = 0x9e0d4fu; SAVEALL; F_00463dd0(c); ABI_CHECK(0x463dd0u, 0x9e0d4au); RETCHK(0x9e0d4fu, 0x9e0d4au); LOADALL;
  /* 009e0d4f test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e0d51 jne 0x9e0d61 */ if (!ZF_) goto L_009e0d61;
  /* 009e0d53 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 009e0d57 mov edi, 0x1fa66ac0 */ { edi = (u32)(0x1fa66ac0u); }
  /* 009e0d5c call 0x463dd0 */ esp -= 4; M32(esp) = 0x9e0d61u; SAVEALL; F_00463dd0(c); ABI_CHECK(0x463dd0u, 0x9e0d5cu); RETCHK(0x9e0d61u, 0x9e0d5cu); LOADALL;
L_009e0d61:;
  /* 009e0d61 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e0d62 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0d63 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e0d65 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e0d66 je 0x9c5650 */ if (ZF_) goto L_009c5650;
  /* 009e0d6c movsx edx, word ptr [eax + 0xb60] */ { const u32 m_ = (u32)(eax + 0xb60u); edx = (u32)((u32)sxt(M16(m_), 2) & 0xffffffffu); }
  /* 009e0d73 push 0x9e0d00 */ { u32 v_ = 0x9e0d00u; esp -= 4; M32(esp) = v_; }
  /* 009e0d78 cmp edx, 0x64 */ { u32 a_ = edx, b_ = 0x64u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0d7b jl 0x9e0da2 */ if (LT_) goto L_009e0da2;
  /* 009e0d7d mov dword ptr [esp], 0x9e0d30 */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)(0x9e0d30u); }
  /* 009e0d84 cmp edx, 0xc8 */ { u32 a_ = edx, b_ = 0xc8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0d8a jl 0x9e0da2 */ if (LT_) goto L_009e0da2;
  /* 009e0d8c mov dword ptr [esp], 0x9e0d10 */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)(0x9e0d10u); }
  /* 009e0d93 cmp edx, 0x112 */ { u32 a_ = edx, b_ = 0x112u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0d99 jl 0x9e0da2 */ if (LT_) goto L_009e0da2;
  /* 009e0d9b mov dword ptr [esp], 0x9e0d20 */ { const u32 m_ = (u32)(esp); M32(m_) = (u32)(0x9e0d20u); }
L_009e0da2:;
  /* 009e0da2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e0da3 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 009e0da5 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e0da9 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e0daeu; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e0da9u); RETCHK(0x9e0daeu, 0x9e0da9u); LOADALL;
  /* 009e0dae mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e0db0 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e0db1 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0db4 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009e0db6 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009e0db8 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e0dbbu; SAVEALL; call_ind(c, t_); RETCHK(0x9e0dbbu, 0x9e0db8u); LOADALL; }
  /* 009e0dbb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0e00(CPU *c) {
  NATIVE_HOOK(0x9e0e00u) REGS; LOADALL;
L_009e0e00:;
  /* 009e0e00 call 0x9e0e2d */ esp -= 4; M32(esp) = 0x9e0e05u; SAVEALL; F_009e0e2d(c); ABI_CHECK(0x9e0e2du, 0x9e0e00u); RETCHK(0x9e0e05u, 0x9e0e00u); LOADALL;
  /* 009e0e05 movzx eax, ax */ { eax = (u32)((eax & 0xffffu)); }
  /* 009e0e08 mov dword ptr [0x9c08d0], eax */ { const u32 m_ = (u32)(0x9c08d0u); M32(m_) = (u32)(eax); }
  /* 009e0e0d fild dword ptr [0x9c08d0] */ { const u32 m_ = (u32)(0x9c08d0u); FPUSH((double)(s32)M32(m_)); }
  /* 009e0e13 fld dword ptr [ecx + 0x500] */ { const u32 m_ = (u32)(ecx + 0x500u); FPUSH((double)MF32(m_)); }
  /* 009e0e19 fcomi st(1) */ { u32 e_ = (EFLAGS_ & ~0x8d5u) | fcomi_fl(ST(0), ST(1)); SETRAW(e_); }
  /* 009e0e1b jae 0x9e0e1f */ if (!CF_) goto L_009e0e1f;
  /* 009e0e1d fxch st(1) */ { double t_ = ST(0); ST(0) = ST(1); ST(1) = t_; }
L_009e0e1f:;
  /* 009e0e1f fstp dword ptr [0x9c08d0] */ { const u32 m_ = (u32)(0x9c08d0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0e25 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e0e27 mov eax, dword ptr [0x9c08d0] */ { const u32 m_ = (u32)(0x9c08d0u); eax = (u32)(M32(m_)); }
  /* 009e0e2c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0e2d(CPU *c) {
  NATIVE_HOOK(0x9e0e2du) REGS; LOADALL;
L_009e0e2d:;
  /* 009e0e2d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0e2e xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_009e0e30:;
  /* 009e0e30 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0e33 jae 0x9e0e4b */ if (!CF_) goto L_009e0e4b;
  /* 009e0e35 cmp dword ptr [ecx*8 + 0x9c0860], -2 */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0860u); u32 a_ = M32(m_), b_ = 0xfffffffeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0e3d je 0x9e0e42 */ if (ZF_) goto L_009e0e42;
  /* 009e0e3f inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e0e40 jmp 0x9e0e30 */ goto L_009e0e30;
L_009e0e42:;
  /* 009e0e42 mov eax, dword ptr [ecx*8 + 0x9c0864] */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0864u); eax = (u32)(M32(m_)); }
  /* 009e0e49 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0e4a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0e4b:;
  /* 009e0e4b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0e4d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0e4e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0e4f(CPU *c) {
  NATIVE_HOOK(0x9e0e4fu) REGS; LOADALL;
  goto L_009e0e4f;
L_009e0e2d:;
  /* 009e0e2d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0e2e xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_009e0e30:;
  /* 009e0e30 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0e33 jae 0x9e0e4b */ if (!CF_) goto L_009e0e4b;
  /* 009e0e35 cmp dword ptr [ecx*8 + 0x9c0860], -2 */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0860u); u32 a_ = M32(m_), b_ = 0xfffffffeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0e3d je 0x9e0e42 */ if (ZF_) goto L_009e0e42;
  /* 009e0e3f inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e0e40 jmp 0x9e0e30 */ goto L_009e0e30;
L_009e0e42:;
  /* 009e0e42 mov eax, dword ptr [ecx*8 + 0x9c0864] */ { const u32 m_ = (u32)(ecx * 8u + 0x9c0864u); eax = (u32)(M32(m_)); }
  /* 009e0e49 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0e4a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0e4b:;
  /* 009e0e4b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0e4d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0e4e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0e4f:;
  /* 009e0e4f mov eax, dword ptr [0x9c0818] */ { const u32 m_ = (u32)(0x9c0818u); eax = (u32)(M32(m_)); }
  /* 009e0e54 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0e56 je 0x9e0e81 */ if (ZF_) goto L_009e0e81;
  /* 009e0e58 mov eax, dword ptr [eax + 0xbe48] */ { const u32 m_ = (u32)(eax + 0xbe48u); eax = (u32)(M32(m_)); }
  /* 009e0e5e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0e60 je 0x9e0e81 */ if (ZF_) goto L_009e0e81;
  /* 009e0e62 add eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e0e65 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0e67 jne 0x9e0e81 */ if (!ZF_) goto L_009e0e81;
  /* 009e0e69 cmp dword ptr [ecx + 0xc0], 0x125bb500 */ { const u32 m_ = (u32)(ecx + 0xc0u); u32 a_ = M32(m_), b_ = 0x125bb500u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0e73 je 0x9e0e2d */ if (ZF_) goto L_009e0e2d;
  /* 009e0e75 cmp dword ptr [ecx + 0xfc], 0x125bb500 */ { const u32 m_ = (u32)(ecx + 0xfcu); u32 a_ = M32(m_), b_ = 0x125bb500u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0e7f je 0x9e0e2d */ if (ZF_) goto L_009e0e2d;
L_009e0e81:;
  /* 009e0e81 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e0e83 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0e84(CPU *c) {
  NATIVE_HOOK(0x9e0e84u) REGS; LOADALL;
L_009e0e84:;
  /* 009e0e84 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e0e85 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e0e87 call 0x9e0e4f */ esp -= 4; M32(esp) = 0x9e0e8cu; SAVEALL; F_009e0e4f(c); ABI_CHECK(0x9e0e4fu, 0x9e0e87u); RETCHK(0x9e0e8cu, 0x9e0e87u); LOADALL;
  /* 009e0e8c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e0e8d movzx eax, ax */ { eax = (u32)((eax & 0xffffu)); }
  /* 009e0e90 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0e92 je 0x9e0eab */ if (ZF_) goto L_009e0eab;
  /* 009e0e94 mov dword ptr [0x9c08d0], eax */ { const u32 m_ = (u32)(0x9c08d0u); M32(m_) = (u32)(eax); }
  /* 009e0e99 fild dword ptr [0x9c08d0] */ { const u32 m_ = (u32)(0x9c08d0u); FPUSH((double)(s32)M32(m_)); }
  /* 009e0e9f fstp dword ptr [0x9c08d0] */ { const u32 m_ = (u32)(0x9c08d0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0ea5 mov eax, dword ptr [0x9c08d0] */ { const u32 m_ = (u32)(0x9c08d0u); eax = (u32)(M32(m_)); }
  /* 009e0eaa ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e0eab:;
  /* 009e0eab mov eax, dword ptr [ebx + 0x500] */ { const u32 m_ = (u32)(ebx + 0x500u); eax = (u32)(M32(m_)); }
  /* 009e0eb1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e0f18(CPU *c) {
  NATIVE_HOOK(0x9e0f18u) REGS; LOADALL;
L_009e0f18:;
  /* 009e0f18 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e0f19 sub esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0f1c push 0x9e0f00 */ { u32 v_ = 0x9e0f00u; esp -= 4; M32(esp) = v_; }
  /* 009e0f21 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 009e0f25 call 0x403060 */ esp -= 4; M32(esp) = 0x9e0f2au; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e0f25u); RETCHK(0x9e0f2au, 0x9e0f25u); LOADALL;
  /* 009e0f2a lea eax, [esp] */ eax = (u32)((u32)(esp));
  /* 009e0f2d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0f2e mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009e0f30 call 0x5075d0 */ esp -= 4; M32(esp) = 0x9e0f35u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9e0f30u); RETCHK(0x9e0f35u, 0x9e0f30u); LOADALL;
  /* 009e0f35 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0f37 je 0x9e0fef */ if (ZF_) goto L_009e0fef;
  /* 009e0f3d mov esi, eax */ { esi = (u32)(eax); }
  /* 009e0f3f mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 009e0f42 mov ecx, dword ptr [edi + 0x564] */ { const u32 m_ = (u32)(edi + 0x564u); ecx = (u32)(M32(m_)); }
  /* 009e0f48 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0f4a je 0x9e0f56 */ if (ZF_) goto L_009e0f56;
  /* 009e0f4c cmp byte ptr [ecx + 0x3e], 0 */ { const u32 m_ = (u32)(ecx + 0x3eu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e0f50 jne 0x9e0fe6 */ if (!ZF_) goto L_009e0fe6;
L_009e0f56:;
  /* 009e0f56 mov eax, 0x6a4 */ { eax = (u32)(0x6a4u); }
  /* 009e0f5b test dword ptr [ebx + 0x90], 0x4000 */ { const u32 m_ = (u32)(ebx + 0x90u); u32 a_ = M32(m_), b_ = 0x4000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0f65 je 0x9e0f6c */ if (ZF_) goto L_009e0f6c;
  /* 009e0f67 mov eax, 0x6a5 */ { eax = (u32)(0x6a5u); }
L_009e0f6c:;
  /* 009e0f6c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0f6d push 0x642760 */ { u32 v_ = 0x642760u; esp -= 4; M32(esp) = v_; }
  /* 009e0f72 call dword ptr [0x62e21c] */ { const u32 m_ = (u32)(0x62e21cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e0f78u; SAVEALL; call_ind(c, t_); RETCHK(0x9e0f78u, 0x9e0f72u); LOADALL; }
  /* 009e0f78 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0f7a je 0x9e0fe6 */ if (ZF_) goto L_009e0fe6;
  /* 009e0f7c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e0f7d lea ecx, [esp + 0x24] */ ecx = (u32)((u32)(esp + 0x24u));
  /* 009e0f81 call 0x403060 */ esp -= 4; M32(esp) = 0x9e0f86u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e0f81u); RETCHK(0x9e0f86u, 0x9e0f81u); LOADALL;
  /* 009e0f86 lea eax, [esp + 0x20] */ eax = (u32)((u32)(esp + 0x20u));
  /* 009e0f8a call 0x5224b0 */ esp -= 4; M32(esp) = 0x9e0f8fu; SAVEALL; F_005224b0(c); ABI_CHECK(0x5224b0u, 0x9e0f8au); RETCHK(0x9e0f8fu, 0x9e0f8au); LOADALL;
  /* 009e0f8f mov ecx, dword ptr [edi + 0x450] */ { const u32 m_ = (u32)(edi + 0x450u); ecx = (u32)(M32(m_)); }
  /* 009e0f95 fld dword ptr [ecx + 0x44] */ { const u32 m_ = (u32)(ecx + 0x44u); FPUSH((double)MF32(m_)); }
  /* 009e0f98 fadd dword ptr [0x9e0f0c] */ { const u32 m_ = (u32)(0x9e0f0cu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0f9e mov ecx, dword ptr [edi + 0x444] */ { const u32 m_ = (u32)(edi + 0x444u); ecx = (u32)(M32(m_)); }
  /* 009e0fa4 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e0fa6 je 0x9e0fb4 */ if (ZF_) goto L_009e0fb4;
  /* 009e0fa8 cmp byte ptr [ecx + 0x3e], 0 */ { const u32 m_ = (u32)(ecx + 0x3eu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e0fac je 0x9e0fb4 */ if (ZF_) goto L_009e0fb4;
  /* 009e0fae fadd dword ptr [0x9e0f10] */ { const u32 m_ = (u32)(0x9e0f10u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
L_009e0fb4:;
  /* 009e0fb4 fstp dword ptr [0x9c08e0] */ { const u32 m_ = (u32)(0x9c08e0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0fba mov ecx, dword ptr [edi + 0x450] */ { const u32 m_ = (u32)(edi + 0x450u); ecx = (u32)(M32(m_)); }
  /* 009e0fc0 fld dword ptr [ecx + 0x48] */ { const u32 m_ = (u32)(ecx + 0x48u); FPUSH((double)MF32(m_)); }
  /* 009e0fc3 fadd dword ptr [0x9e0f14] */ { const u32 m_ = (u32)(0x9e0f14u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e0fc9 fstp dword ptr [0x9c08e4] */ { const u32 m_ = (u32)(0x9c08e4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e0fcf push 0x9c08e0 */ { u32 v_ = 0x9c08e0u; esp -= 4; M32(esp) = v_; }
  /* 009e0fd4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 009e0fd6 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009e0fd8 call dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e0fdbu; SAVEALL; call_ind(c, t_); RETCHK(0x9e0fdbu, 0x9e0fd8u); LOADALL; }
  /* 009e0fdb push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009e0fdd mov ecx, esi */ { ecx = (u32)(esi); }
  /* 009e0fdf mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009e0fe1 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e0fe4u; SAVEALL; call_ind(c, t_); RETCHK(0x9e0fe4u, 0x9e0fe1u); LOADALL; }
  /* 009e0fe4 jmp 0x9e0fef */ goto L_009e0fef;
L_009e0fe6:;
  /* 009e0fe6 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e0fe8 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 009e0fea mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009e0fec call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e0fefu; SAVEALL; call_ind(c, t_); RETCHK(0x9e0fefu, 0x9e0fecu); LOADALL; }
L_009e0fef:;
  /* 009e0fef add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e0ff2 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e0ff3 mov ecx, dword ptr [edi + 0x440] */ { const u32 m_ = (u32)(edi + 0x440u); ecx = (u32)(M32(m_)); }
  /* 009e0ff9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e10a0(CPU *c) {
  NATIVE_HOOK(0x9e10a0u) REGS; LOADALL;
L_009e10a0:;
  /* 009e10a0 mov eax, 0x9e1000 */ { eax = (u32)(0x9e1000u); }
L_009e10a5:;
  /* 009e10a5 cmp dword ptr [eax], edx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e10a7 je 0x9e10b5 */ if (ZF_) goto L_009e10b5;
  /* 009e10a9 add eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e10ac cmp eax, 0x9e1020 */ { u32 a_ = eax, b_ = 0x9e1020u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e10b1 jb 0x9e10a5 */ if (CF_) goto L_009e10a5;
  /* 009e10b3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e10b5:;
  /* 009e10b5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1189(CPU *c) {
  NATIVE_HOOK(0x9e1189u) REGS; LOADALL;
L_009e1189:;
  /* 009e1189 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e118a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e118b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e118c mov edx, esi */ { edx = (u32)(esi); }
  /* 009e118e call 0x9e10a0 */ esp -= 4; M32(esp) = 0x9e1193u; SAVEALL; F_009e10a0(c); ABI_CHECK(0x9e10a0u, 0x9e118eu); RETCHK(0x9e1193u, 0x9e118eu); LOADALL;
  /* 009e1193 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1195 je 0x9e11a5 */ if (ZF_) goto L_009e11a5;
  /* 009e1197 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e119a mov ecx, dword ptr [esi + 0x1cc] */ { const u32 m_ = (u32)(esi + 0x1ccu); ecx = (u32)(M32(m_)); }
  /* 009e11a0 call 0x5366d0 */ esp -= 4; M32(esp) = 0x9e11a5u; SAVEALL; F_005366d0(c); ABI_CHECK(0x5366d0u, 0x9e11a0u); RETCHK(0x9e11a5u, 0x9e11a0u); LOADALL;
L_009e11a5:;
  /* 009e11a5 pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
  /* 009e11a6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e11a7 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e11a8 jmp 0x508630 */ SAVEALL; F_00508630(c); return;
}

void F_009e11ad(CPU *c) {
  NATIVE_HOOK(0x9e11adu) REGS; LOADALL;
L_009e11ad:;
  /* 009e11ad mov edx, edi */ { edx = (u32)(edi); }
  /* 009e11af call 0x9e10a0 */ esp -= 4; M32(esp) = 0x9e11b4u; SAVEALL; F_009e10a0(c); ABI_CHECK(0x9e10a0u, 0x9e11afu); RETCHK(0x9e11b4u, 0x9e11afu); LOADALL;
  /* 009e11b4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e11b6 je 0x9e11c0 */ if (ZF_) goto L_009e11c0;
  /* 009e11b8 mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009e11bb call 0x508410 */ esp -= 4; M32(esp) = 0x9e11c0u; SAVEALL; F_00508410(c); ABI_CHECK(0x508410u, 0x9e11bbu); RETCHK(0x9e11c0u, 0x9e11bbu); LOADALL;
L_009e11c0:;
  /* 009e11c0 mov ecx, dword ptr [edi + 0x1e4] */ { const u32 m_ = (u32)(edi + 0x1e4u); ecx = (u32)(M32(m_)); }
  /* 009e11c6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e121a(CPU *c) {
  NATIVE_HOOK(0x9e121au) REGS; LOADALL;
L_009e121a:;
  /* 009e121a mov edx, esi */ { edx = (u32)(esi); }
  /* 009e121c call 0x9e10a0 */ esp -= 4; M32(esp) = 0x9e1221u; SAVEALL; F_009e10a0(c); ABI_CHECK(0x9e10a0u, 0x9e121cu); RETCHK(0x9e1221u, 0x9e121cu); LOADALL;
  /* 009e1221 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1223 je 0x9e123f */ if (ZF_) goto L_009e123f;
  /* 009e1225 mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009e1228 mov dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x0u); }
  /* 009e122e mov dword ptr [eax + 4], 0 */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(0x0u); }
  /* 009e1235 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1237 je 0x9e123f */ if (ZF_) goto L_009e123f;
  /* 009e1239 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e123b push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009e123d call dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e123fu; SAVEALL; call_ind(c, t_); RETCHK(0x9e123fu, 0x9e123du); LOADALL; }
L_009e123f:;
  /* 009e123f mov ecx, dword ptr [esi + 0x1e4] */ { const u32 m_ = (u32)(esi + 0x1e4u); ecx = (u32)(M32(m_)); }
  /* 009e1245 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1246(CPU *c) {
  NATIVE_HOOK(0x9e1246u) REGS; LOADALL;
L_009e1246:;
  /* 009e1246 mov edx, esi */ { edx = (u32)(esi); }
  /* 009e1248 call 0x9e10a0 */ esp -= 4; M32(esp) = 0x9e124du; SAVEALL; F_009e10a0(c); ABI_CHECK(0x9e10a0u, 0x9e1248u); RETCHK(0x9e124du, 0x9e1248u); LOADALL;
  /* 009e124d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e124f je 0x9e1259 */ if (ZF_) goto L_009e1259;
  /* 009e1251 mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009e1254 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e1256 call dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e1259u; SAVEALL; call_ind(c, t_); RETCHK(0x9e1259u, 0x9e1256u); LOADALL; }
L_009e1259:;
  /* 009e1259 mov eax, dword ptr [esi + 0x1e4] */ { const u32 m_ = (u32)(esi + 0x1e4u); eax = (u32)(M32(m_)); }
  /* 009e125f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1270(CPU *c) {
  NATIVE_HOOK(0x9e1270u) REGS; LOADALL;
L_009e1270:;
  /* 009e1270 pop edx */ { u32 v_ = M32(esp); esp += 4; edx = (u32)(v_); }
  /* 009e1271 push 0x65338c */ { u32 v_ = 0x65338cu; esp -= 4; M32(esp) = v_; }
  /* 009e1276 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e1277 call 0x9e1e30 */ esp -= 4; M32(esp) = 0x9e127cu; SAVEALL; F_009e1e30(c); ABI_CHECK(0x9e1e30u, 0x9e1277u); RETCHK(0x9e127cu, 0x9e1277u); LOADALL;
  /* 009e127c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e127e je 0x9e12bf */ if (ZF_) goto L_009e12bf;
  /* 009e1280 sub esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1286 mov eax, esp */ { eax = (u32)(esp); }
  /* 009e1288 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e1289 push 0x9e12c0 */ { u32 v_ = 0x9e12c0u; esp -= 4; M32(esp) = v_; }
  /* 009e128e push 0x1ff */ { u32 v_ = 0x1ffu; esp -= 4; M32(esp) = v_; }
  /* 009e1293 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1294 call 0x5fe928 */ esp -= 4; M32(esp) = 0x9e1299u; SAVEALL; F_005fe928(c); ABI_CHECK(0x5fe928u, 0x9e1294u); RETCHK(0x9e1299u, 0x9e1294u); LOADALL;
  /* 009e1299 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e129c mov byte ptr [esp + 0x1ff], 0 */ { const u32 m_ = (u32)(esp + 0x1ffu); M8(m_) = (u8)(0x0u); }
  /* 009e12a4 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009e12a5 call dword ptr [0x62e1d0] */ { const u32 m_ = (u32)(0x62e1d0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e12abu; SAVEALL; call_ind(c, t_); RETCHK(0x9e12abu, 0x9e12a5u); LOADALL; }
  /* 009e12ab inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e12ac je 0x9e12b9 */ if (ZF_) goto L_009e12b9;
  /* 009e12ae mov dword ptr [esp + 0x204], 0x9e12c0 */ { const u32 m_ = (u32)(esp + 0x204u); M32(m_) = (u32)(0x9e12c0u); }
L_009e12b9:;
  /* 009e12b9 add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e12bf:;
  /* 009e12bf ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1320(CPU *c) {
  NATIVE_HOOK(0x9e1320u) REGS; LOADALL;
L_009e1320:;
  /* 009e1320 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_009e1322:;
  /* 009e1322 cmp ecx, 0xa */ { u32 a_ = ecx, b_ = 0xau; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1325 jae 0x9e1334 */ if (!CF_) goto L_009e1334;
  /* 009e1327 cmp ax, word ptr [ecx*2 + 0x9e1300] */ { const u32 m_ = (u32)(ecx * 2u + 0x9e1300u); u32 a_ = (eax & 0xffffu), b_ = M16(m_); u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 009e132f jl 0x9e1334 */ if (LT_) goto L_009e1334;
  /* 009e1331 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e1332 jmp 0x9e1322 */ goto L_009e1322;
L_009e1334:;
  /* 009e1334 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e134f(CPU *c) {
  NATIVE_HOOK(0x9e134fu) REGS; LOADALL;
  goto L_009e134f;
L_004e7316:;
  /* 004e7316 call 0x555440 */ esp -= 4; M32(esp) = 0x4e731bu; SAVEALL; F_00555440(c); ABI_CHECK(0x555440u, 0x4e7316u); RETCHK(0x4e731bu, 0x4e7316u); LOADALL;
  /* 004e731b jmp 0x4e732c */ goto L_004e732c;
L_004e732c:;
  /* 004e732c mov ecx, 0x7a8644 */ { ecx = (u32)(0x7a8644u); }
  /* 004e7331 mov edx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); edx = (u32)(M32(m_)); }
  /* 004e7334 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 004e7337 sub edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 004e7339 sar edx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 004e733c cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004e733e jb 0x4e7343 */ if (CF_) goto L_004e7343;
  /* 004e7340 lea eax, [edx - 1] */ eax = (u32)((u32)(edx + 0xffffffffu));
L_004e7343:;
  /* 004e7343 mov edx, dword ptr [ecx + eax*4] */ { const u32 m_ = (u32)(ecx + eax * 4u); edx = (u32)(M32(m_)); }
  /* 004e7346 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e1335:;
  /* 009e1335 cmp byte ptr [ecx + 0xd29], 2 */ { const u32 m_ = (u32)(ecx + 0xd29u); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e133c jne 0x4e7316 */ if (!ZF_) goto L_004e7316;
  /* 009e1342 call 0x9e1320 */ esp -= 4; M32(esp) = 0x9e1347u; SAVEALL; F_009e1320(c); ABI_CHECK(0x9e1320u, 0x9e1342u); RETCHK(0x9e1347u, 0x9e1342u); LOADALL;
  /* 009e1347 lea eax, [ecx + 0x16] */ eax = (u32)((u32)(ecx + 0x16u));
  /* 009e134a jmp 0x4e732c */ goto L_004e732c;
L_009e134f:;
  /* 009e134f mov ecx, edi */ { ecx = (u32)(edi); }
  /* 009e1351 jmp 0x9e1335 */ goto L_009e1335;
}

void F_009e1353(CPU *c) {
  NATIVE_HOOK(0x9e1353u) REGS; LOADALL;
  goto L_009e1353;
L_004e7316:;
  /* 004e7316 call 0x555440 */ esp -= 4; M32(esp) = 0x4e731bu; SAVEALL; F_00555440(c); ABI_CHECK(0x555440u, 0x4e7316u); RETCHK(0x4e731bu, 0x4e7316u); LOADALL;
  /* 004e731b jmp 0x4e732c */ goto L_004e732c;
L_004e732c:;
  /* 004e732c mov ecx, 0x7a8644 */ { ecx = (u32)(0x7a8644u); }
  /* 004e7331 mov edx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); edx = (u32)(M32(m_)); }
  /* 004e7334 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 004e7337 sub edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 004e7339 sar edx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 004e733c cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004e733e jb 0x4e7343 */ if (CF_) goto L_004e7343;
  /* 004e7340 lea eax, [edx - 1] */ eax = (u32)((u32)(edx + 0xffffffffu));
L_004e7343:;
  /* 004e7343 mov edx, dword ptr [ecx + eax*4] */ { const u32 m_ = (u32)(ecx + eax * 4u); edx = (u32)(M32(m_)); }
  /* 004e7346 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e1335:;
  /* 009e1335 cmp byte ptr [ecx + 0xd29], 2 */ { const u32 m_ = (u32)(ecx + 0xd29u); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e133c jne 0x4e7316 */ if (!ZF_) goto L_004e7316;
  /* 009e1342 call 0x9e1320 */ esp -= 4; M32(esp) = 0x9e1347u; SAVEALL; F_009e1320(c); ABI_CHECK(0x9e1320u, 0x9e1342u); RETCHK(0x9e1347u, 0x9e1342u); LOADALL;
  /* 009e1347 lea eax, [ecx + 0x16] */ eax = (u32)((u32)(ecx + 0x16u));
  /* 009e134a jmp 0x4e732c */ goto L_004e732c;
L_009e1353:;
  /* 009e1353 mov ecx, dword ptr [ebp - 0x24c] */ { const u32 m_ = (u32)(ebp + 0xfffffdb4u); ecx = (u32)(M32(m_)); }
  /* 009e1359 jmp 0x9e1335 */ goto L_009e1335;
}

void F_009e135b(CPU *c) {
  NATIVE_HOOK(0x9e135bu) REGS; LOADALL;
  goto L_009e135b;
L_004e7316:;
  /* 004e7316 call 0x555440 */ esp -= 4; M32(esp) = 0x4e731bu; SAVEALL; F_00555440(c); ABI_CHECK(0x555440u, 0x4e7316u); RETCHK(0x4e731bu, 0x4e7316u); LOADALL;
  /* 004e731b jmp 0x4e732c */ goto L_004e732c;
L_004e732c:;
  /* 004e732c mov ecx, 0x7a8644 */ { ecx = (u32)(0x7a8644u); }
  /* 004e7331 mov edx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); edx = (u32)(M32(m_)); }
  /* 004e7334 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 004e7337 sub edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 004e7339 sar edx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 004e733c cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 004e733e jb 0x4e7343 */ if (CF_) goto L_004e7343;
  /* 004e7340 lea eax, [edx - 1] */ eax = (u32)((u32)(edx + 0xffffffffu));
L_004e7343:;
  /* 004e7343 mov edx, dword ptr [ecx + eax*4] */ { const u32 m_ = (u32)(ecx + eax * 4u); edx = (u32)(M32(m_)); }
  /* 004e7346 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e1335:;
  /* 009e1335 cmp byte ptr [ecx + 0xd29], 2 */ { const u32 m_ = (u32)(ecx + 0xd29u); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e133c jne 0x4e7316 */ if (!ZF_) goto L_004e7316;
  /* 009e1342 call 0x9e1320 */ esp -= 4; M32(esp) = 0x9e1347u; SAVEALL; F_009e1320(c); ABI_CHECK(0x9e1320u, 0x9e1342u); RETCHK(0x9e1347u, 0x9e1342u); LOADALL;
  /* 009e1347 lea eax, [ecx + 0x16] */ eax = (u32)((u32)(ecx + 0x16u));
  /* 009e134a jmp 0x4e732c */ goto L_004e732c;
L_009e135b:;
  /* 009e135b mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e135d jmp 0x9e1335 */ goto L_009e1335;
}

void F_009e138d(CPU *c) {
  NATIVE_HOOK(0x9e138du) REGS; LOADALL;
L_009e138d:;
  /* 009e138d pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e138e push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e1390 call 0x4019a0 */ esp -= 4; M32(esp) = 0x9e1395u; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9e1390u); RETCHK(0x9e1395u, 0x9e1390u); LOADALL;
  /* 009e1395 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1398 call 0x401020 */ esp -= 4; M32(esp) = 0x9e139du; SAVEALL; F_00401020(c); ABI_CHECK(0x401020u, 0x9e1398u); RETCHK(0x9e139du, 0x9e1398u); LOADALL;
  /* 009e139d xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e139f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e13a1 je 0x9e13af */ if (ZF_) goto L_009e13af;
  /* 009e13a3 mov dl, byte ptr [eax + 0xd28] */ { const u32 m_ = (u32)(eax + 0xd28u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e13a9 or dl, byte ptr [eax + 0xd29] */ { const u32 m_ = (u32)(eax + 0xd29u); u32 a_ = (edx & 0xffu), b_ = M8(m_); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); edx = (edx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
L_009e13af:;
  /* 009e13af test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e13b1 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e13b2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e13b3(CPU *c) {
  NATIVE_HOOK(0x9e13b3u) REGS; LOADALL;
L_009e13b3:;
  /* 009e13b3 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e13b4 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e13b6 call 0x4019a0 */ esp -= 4; M32(esp) = 0x9e13bbu; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9e13b6u); RETCHK(0x9e13bbu, 0x9e13b6u); LOADALL;
  /* 009e13bb add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e13be call 0x401020 */ esp -= 4; M32(esp) = 0x9e13c3u; SAVEALL; F_00401020(c); ABI_CHECK(0x401020u, 0x9e13beu); RETCHK(0x9e13c3u, 0x9e13beu); LOADALL;
  /* 009e13c3 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e13c5 je 0x9e13d2 */ if (ZF_) goto L_009e13d2;
  /* 009e13c7 movsx eax, word ptr [eax + 0xb60] */ { const u32 m_ = (u32)(eax + 0xb60u); eax = (u32)((u32)sxt(M16(m_), 2) & 0xffffffffu); }
  /* 009e13ce mov dword ptr [esp + 0x14], eax */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(eax); }
L_009e13d2:;
  /* 009e13d2 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e13d3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1c10(CPU *c) {
  NATIVE_HOOK(0x9e1c10u) REGS; LOADALL;
L_009e1c10:;
  /* 009e1c10 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e1c11 mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009e1c13 call 0x9e1c20 */ esp -= 4; M32(esp) = 0x9e1c18u; SAVEALL; F_009e1c20(c); ABI_CHECK(0x9e1c20u, 0x9e1c13u); RETCHK(0x9e1c18u, 0x9e1c13u); LOADALL;
  /* 009e1c18 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e1c19 mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 009e1c1c fld dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e1c1f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1c20(CPU *c) {
  NATIVE_HOOK(0x9e1c20u) REGS; LOADALL;
L_009e1c20:;
  /* 009e1c20 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e1c21 mov eax, dword ptr [edi + 0x118] */ { const u32 m_ = (u32)(edi + 0x118u); eax = (u32)(M32(m_)); }
  /* 009e1c27 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 009e1c29 cmp eax, 0x4e2f */ { u32 a_ = eax, b_ = 0x4e2fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c2e jne 0x9e1c35 */ if (!ZF_) goto L_009e1c35;
  /* 009e1c30 mov ebx, 0x4e30 */ { ebx = (u32)(0x4e30u); }
L_009e1c35:;
  /* 009e1c35 cmp eax, 0x4e31 */ { u32 a_ = eax, b_ = 0x4e31u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c3a jne 0x9e1c41 */ if (!ZF_) goto L_009e1c41;
  /* 009e1c3c mov ebx, 0x4e32 */ { ebx = (u32)(0x4e32u); }
L_009e1c41:;
  /* 009e1c41 mov esi, 0x9c0900 */ { esi = (u32)(0x9c0900u); }
  /* 009e1c46 mov ecx, 8 */ { ecx = (u32)(0x8u); }
L_009e1c4b:;
  /* 009e1c4b cmp dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c4d je 0x9e1c7f */ if (ZF_) goto L_009e1c7f;
  /* 009e1c4f add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e1c52 loop 0x9e1c4b */ if (--ecx != 0) goto L_009e1c4b;
  /* 009e1c54 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1c56 je 0x9e1d69 */ if (ZF_) goto L_009e1d69;
  /* 009e1c5c mov esi, 0x9c0900 */ { esi = (u32)(0x9c0900u); }
  /* 009e1c61 mov ecx, 8 */ { ecx = (u32)(0x8u); }
L_009e1c66:;
  /* 009e1c66 cmp dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c69 je 0x9e1c75 */ if (ZF_) goto L_009e1c75;
  /* 009e1c6b add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e1c6e loop 0x9e1c66 */ if (--ecx != 0) goto L_009e1c66;
  /* 009e1c70 jmp 0x9e1d69 */ goto L_009e1d69;
L_009e1c75:;
  /* 009e1c75 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 009e1c77 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1c79 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1c7c mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e1c7f:;
  /* 009e1c7f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1c82 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1c84 je 0x9e1ca9 */ if (ZF_) goto L_009e1ca9;
  /* 009e1c86 cmp dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c89 je 0x9e1ceb */ if (ZF_) goto L_009e1ceb;
  /* 009e1c8b call 0x54ada0 */ esp -= 4; M32(esp) = 0x9e1c90u; SAVEALL; F_0054ada0(c); ABI_CHECK(0x54ada0u, 0x9e1c8bu); RETCHK(0x9e1c90u, 0x9e1c8bu); LOADALL;
  /* 009e1c90 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1c93 mov dword ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x0u); }
  /* 009e1c9a mov dword ptr [eax + 0x38], 1 */ { const u32 m_ = (u32)(eax + 0x38u); M32(m_) = (u32)(0x1u); }
  /* 009e1ca1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1ca3 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1ca6 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e1ca9:;
  /* 009e1ca9 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1cab je 0x9e1d5f */ if (ZF_) goto L_009e1d5f;
  /* 009e1cb1 mov eax, dword ptr [edi + 0x33c] */ { const u32 m_ = (u32)(edi + 0x33cu); eax = (u32)(M32(m_)); }
  /* 009e1cb7 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e1cba mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e1cbd mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1cc0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e1cc2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1cc3 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e1cc8u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e1cc3u); RETCHK(0x9e1cc8u, 0x9e1cc3u); LOADALL;
  /* 009e1cc8 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1ccb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1ccc push dword ptr [ebp - 0x70] */ { const u32 m_ = (u32)(ebp + 0xffffff90u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1ccf mov edx, ebx */ { edx = (u32)(ebx); }
  /* 009e1cd1 call 0x4fbd30 */ esp -= 4; M32(esp) = 0x9e1cd6u; SAVEALL; F_004fbd30(c); ABI_CHECK(0x4fbd30u, 0x9e1cd1u); RETCHK(0x9e1cd6u, 0x9e1cd1u); LOADALL;
  /* 009e1cd6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1cd8 je 0x9e1d5f */ if (ZF_) goto L_009e1d5f;
  /* 009e1cde mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1ce1 mov dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 009e1ce4 mov dword ptr [eax + 0x34], 1 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x1u); }
L_009e1ceb:;
  /* 009e1ceb mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1cee mov ebx, dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); ebx = (u32)(M32(m_)); }
  /* 009e1cf1 add ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 009e1cf4 mov eax, dword ptr [edi + 0x33c] */ { const u32 m_ = (u32)(edi + 0x33cu); eax = (u32)(M32(m_)); }
  /* 009e1cfa mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e1cfd mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e1d00 push dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1d03 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e1d08u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e1d03u); RETCHK(0x9e1d08u, 0x9e1d03u); LOADALL;
  /* 009e1d08 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d0b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e1d0c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e1d0d mov esi, eax */ { esi = (u32)(eax); }
  /* 009e1d0f mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009e1d11 mov ecx, 0x10 */ { ecx = (u32)(0x10u); }
  /* 009e1d16 cld */ c->df = 0;
  /* 009e1d17 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e1d19 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e1d1a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e1d1b sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d1e mov eax, esp */ { eax = (u32)(esp); }
  /* 009e1d20 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e1d21 push 0x9e1c00 */ { u32 v_ = 0x9e1c00u; esp -= 4; M32(esp) = v_; }
  /* 009e1d26 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1d27 call 0x5aac00 */ esp -= 4; M32(esp) = 0x9e1d2cu; SAVEALL; F_005aac00(c); ABI_CHECK(0x5aac00u, 0x9e1d27u); RETCHK(0x9e1d2cu, 0x9e1d27u); LOADALL;
  /* 009e1d2c add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d2f fld dword ptr [esp] */ { const u32 m_ = (u32)(esp); FPUSH((double)MF32(m_)); }
  /* 009e1d32 fadd dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d35 fstp dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d38 fld dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e1d3c fadd dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d3f fstp dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d42 fld dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e1d46 fadd dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d49 fstp dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d4c add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d4f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1d52 push dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1d55 call 0x5abcd0 */ esp -= 4; M32(esp) = 0x9e1d5au; SAVEALL; F_005abcd0(c); ABI_CHECK(0x5abcd0u, 0x9e1d55u); RETCHK(0x9e1d5au, 0x9e1d55u); LOADALL;
  /* 009e1d5a add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d5d jmp 0x9e1d69 */ goto L_009e1d69;
L_009e1d5f:;
  /* 009e1d5f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1d61 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 009e1d63 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1d66 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e1d69:;
  /* 009e1d69 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e1d6a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1c4b(CPU *c) {
  NATIVE_HOOK(0x9e1c4bu) REGS; LOADALL;
L_009e1c4b:;
  /* 009e1c4b cmp dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c4d je 0x9e1c7f */ if (ZF_) goto L_009e1c7f;
  /* 009e1c4f add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e1c52 loop 0x9e1c4b */ if (--ecx != 0) goto L_009e1c4b;
  /* 009e1c54 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1c56 je 0x9e1d69 */ if (ZF_) goto L_009e1d69;
  /* 009e1c5c mov esi, 0x9c0900 */ { esi = (u32)(0x9c0900u); }
  /* 009e1c61 mov ecx, 8 */ { ecx = (u32)(0x8u); }
L_009e1c66:;
  /* 009e1c66 cmp dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c69 je 0x9e1c75 */ if (ZF_) goto L_009e1c75;
  /* 009e1c6b add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e1c6e loop 0x9e1c66 */ if (--ecx != 0) goto L_009e1c66;
  /* 009e1c70 jmp 0x9e1d69 */ goto L_009e1d69;
L_009e1c75:;
  /* 009e1c75 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 009e1c77 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1c79 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1c7c mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e1c7f:;
  /* 009e1c7f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1c82 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1c84 je 0x9e1ca9 */ if (ZF_) goto L_009e1ca9;
  /* 009e1c86 cmp dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c89 je 0x9e1ceb */ if (ZF_) goto L_009e1ceb;
  /* 009e1c8b call 0x54ada0 */ esp -= 4; M32(esp) = 0x9e1c90u; SAVEALL; F_0054ada0(c); ABI_CHECK(0x54ada0u, 0x9e1c8bu); RETCHK(0x9e1c90u, 0x9e1c8bu); LOADALL;
  /* 009e1c90 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1c93 mov dword ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x0u); }
  /* 009e1c9a mov dword ptr [eax + 0x38], 1 */ { const u32 m_ = (u32)(eax + 0x38u); M32(m_) = (u32)(0x1u); }
  /* 009e1ca1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1ca3 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1ca6 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e1ca9:;
  /* 009e1ca9 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1cab je 0x9e1d5f */ if (ZF_) goto L_009e1d5f;
  /* 009e1cb1 mov eax, dword ptr [edi + 0x33c] */ { const u32 m_ = (u32)(edi + 0x33cu); eax = (u32)(M32(m_)); }
  /* 009e1cb7 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e1cba mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e1cbd mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1cc0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e1cc2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1cc3 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e1cc8u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e1cc3u); RETCHK(0x9e1cc8u, 0x9e1cc3u); LOADALL;
  /* 009e1cc8 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1ccb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1ccc push dword ptr [ebp - 0x70] */ { const u32 m_ = (u32)(ebp + 0xffffff90u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1ccf mov edx, ebx */ { edx = (u32)(ebx); }
  /* 009e1cd1 call 0x4fbd30 */ esp -= 4; M32(esp) = 0x9e1cd6u; SAVEALL; F_004fbd30(c); ABI_CHECK(0x4fbd30u, 0x9e1cd1u); RETCHK(0x9e1cd6u, 0x9e1cd1u); LOADALL;
  /* 009e1cd6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1cd8 je 0x9e1d5f */ if (ZF_) goto L_009e1d5f;
  /* 009e1cde mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1ce1 mov dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 009e1ce4 mov dword ptr [eax + 0x34], 1 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x1u); }
L_009e1ceb:;
  /* 009e1ceb mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1cee mov ebx, dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); ebx = (u32)(M32(m_)); }
  /* 009e1cf1 add ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 009e1cf4 mov eax, dword ptr [edi + 0x33c] */ { const u32 m_ = (u32)(edi + 0x33cu); eax = (u32)(M32(m_)); }
  /* 009e1cfa mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e1cfd mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e1d00 push dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1d03 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e1d08u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e1d03u); RETCHK(0x9e1d08u, 0x9e1d03u); LOADALL;
  /* 009e1d08 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d0b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e1d0c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e1d0d mov esi, eax */ { esi = (u32)(eax); }
  /* 009e1d0f mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009e1d11 mov ecx, 0x10 */ { ecx = (u32)(0x10u); }
  /* 009e1d16 cld */ c->df = 0;
  /* 009e1d17 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e1d19 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e1d1a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e1d1b sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d1e mov eax, esp */ { eax = (u32)(esp); }
  /* 009e1d20 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e1d21 push 0x9e1c00 */ { u32 v_ = 0x9e1c00u; esp -= 4; M32(esp) = v_; }
  /* 009e1d26 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1d27 call 0x5aac00 */ esp -= 4; M32(esp) = 0x9e1d2cu; SAVEALL; F_005aac00(c); ABI_CHECK(0x5aac00u, 0x9e1d27u); RETCHK(0x9e1d2cu, 0x9e1d27u); LOADALL;
  /* 009e1d2c add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d2f fld dword ptr [esp] */ { const u32 m_ = (u32)(esp); FPUSH((double)MF32(m_)); }
  /* 009e1d32 fadd dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d35 fstp dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d38 fld dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e1d3c fadd dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d3f fstp dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d42 fld dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e1d46 fadd dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d49 fstp dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d4c add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d4f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1d52 push dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1d55 call 0x5abcd0 */ esp -= 4; M32(esp) = 0x9e1d5au; SAVEALL; F_005abcd0(c); ABI_CHECK(0x5abcd0u, 0x9e1d55u); RETCHK(0x9e1d5au, 0x9e1d55u); LOADALL;
  /* 009e1d5a add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d5d jmp 0x9e1d69 */ goto L_009e1d69;
L_009e1d5f:;
  /* 009e1d5f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1d61 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 009e1d63 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1d66 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e1d69:;
  /* 009e1d69 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e1d6a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1c66(CPU *c) {
  NATIVE_HOOK(0x9e1c66u) REGS; LOADALL;
L_009e1c66:;
  /* 009e1c66 cmp dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c69 je 0x9e1c75 */ if (ZF_) goto L_009e1c75;
  /* 009e1c6b add esi, 0xc */ { u32 a_ = esi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e1c6e loop 0x9e1c66 */ if (--ecx != 0) goto L_009e1c66;
  /* 009e1c70 jmp 0x9e1d69 */ goto L_009e1d69;
L_009e1c75:;
  /* 009e1c75 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 009e1c77 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1c79 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1c7c mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 009e1c7f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1c82 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1c84 je 0x9e1ca9 */ if (ZF_) goto L_009e1ca9;
  /* 009e1c86 cmp dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1c89 je 0x9e1ceb */ if (ZF_) goto L_009e1ceb;
  /* 009e1c8b call 0x54ada0 */ esp -= 4; M32(esp) = 0x9e1c90u; SAVEALL; F_0054ada0(c); ABI_CHECK(0x54ada0u, 0x9e1c8bu); RETCHK(0x9e1c90u, 0x9e1c8bu); LOADALL;
  /* 009e1c90 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1c93 mov dword ptr [eax + 0x34], 0 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x0u); }
  /* 009e1c9a mov dword ptr [eax + 0x38], 1 */ { const u32 m_ = (u32)(eax + 0x38u); M32(m_) = (u32)(0x1u); }
  /* 009e1ca1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1ca3 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1ca6 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e1ca9:;
  /* 009e1ca9 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1cab je 0x9e1d5f */ if (ZF_) goto L_009e1d5f;
  /* 009e1cb1 mov eax, dword ptr [edi + 0x33c] */ { const u32 m_ = (u32)(edi + 0x33cu); eax = (u32)(M32(m_)); }
  /* 009e1cb7 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e1cba mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e1cbd mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1cc0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e1cc2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1cc3 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e1cc8u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e1cc3u); RETCHK(0x9e1cc8u, 0x9e1cc3u); LOADALL;
  /* 009e1cc8 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1ccb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1ccc push dword ptr [ebp - 0x70] */ { const u32 m_ = (u32)(ebp + 0xffffff90u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1ccf mov edx, ebx */ { edx = (u32)(ebx); }
  /* 009e1cd1 call 0x4fbd30 */ esp -= 4; M32(esp) = 0x9e1cd6u; SAVEALL; F_004fbd30(c); ABI_CHECK(0x4fbd30u, 0x9e1cd1u); RETCHK(0x9e1cd6u, 0x9e1cd1u); LOADALL;
  /* 009e1cd6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1cd8 je 0x9e1d5f */ if (ZF_) goto L_009e1d5f;
  /* 009e1cde mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1ce1 mov dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(ebx); }
  /* 009e1ce4 mov dword ptr [eax + 0x34], 1 */ { const u32 m_ = (u32)(eax + 0x34u); M32(m_) = (u32)(0x1u); }
L_009e1ceb:;
  /* 009e1ceb mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1cee mov ebx, dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); ebx = (u32)(M32(m_)); }
  /* 009e1cf1 add ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 009e1cf4 mov eax, dword ptr [edi + 0x33c] */ { const u32 m_ = (u32)(edi + 0x33cu); eax = (u32)(M32(m_)); }
  /* 009e1cfa mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 009e1cfd mov eax, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e1d00 push dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1d03 call 0x5abd50 */ esp -= 4; M32(esp) = 0x9e1d08u; SAVEALL; F_005abd50(c); ABI_CHECK(0x5abd50u, 0x9e1d03u); RETCHK(0x9e1d08u, 0x9e1d03u); LOADALL;
  /* 009e1d08 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d0b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e1d0c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e1d0d mov esi, eax */ { esi = (u32)(eax); }
  /* 009e1d0f mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009e1d11 mov ecx, 0x10 */ { ecx = (u32)(0x10u); }
  /* 009e1d16 cld */ c->df = 0;
  /* 009e1d17 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e1d19 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e1d1a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e1d1b sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d1e mov eax, esp */ { eax = (u32)(esp); }
  /* 009e1d20 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e1d21 push 0x9e1c00 */ { u32 v_ = 0x9e1c00u; esp -= 4; M32(esp) = v_; }
  /* 009e1d26 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1d27 call 0x5aac00 */ esp -= 4; M32(esp) = 0x9e1d2cu; SAVEALL; F_005aac00(c); ABI_CHECK(0x5aac00u, 0x9e1d27u); RETCHK(0x9e1d2cu, 0x9e1d27u); LOADALL;
  /* 009e1d2c add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d2f fld dword ptr [esp] */ { const u32 m_ = (u32)(esp); FPUSH((double)MF32(m_)); }
  /* 009e1d32 fadd dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d35 fstp dword ptr [ebx + 0x30] */ { const u32 m_ = (u32)(ebx + 0x30u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d38 fld dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e1d3c fadd dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d3f fstp dword ptr [ebx + 0x34] */ { const u32 m_ = (u32)(ebx + 0x34u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d42 fld dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e1d46 fadd dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e1d49 fstp dword ptr [ebx + 0x38] */ { const u32 m_ = (u32)(ebx + 0x38u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e1d4c add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d4f mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e1d52 push dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1d55 call 0x5abcd0 */ esp -= 4; M32(esp) = 0x9e1d5au; SAVEALL; F_005abcd0(c); ABI_CHECK(0x5abcd0u, 0x9e1d55u); RETCHK(0x9e1d5au, 0x9e1d55u); LOADALL;
  /* 009e1d5a add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1d5d jmp 0x9e1d69 */ goto L_009e1d69;
L_009e1d5f:;
  /* 009e1d5f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1d61 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 009e1d63 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 009e1d66 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
L_009e1d69:;
  /* 009e1d69 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e1d6a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1e30(CPU *c) {
  NATIVE_HOOK(0x9e1e30u) REGS; LOADALL;
L_009e1e30:;
  /* 009e1e30 mov eax, dword ptr [0x9e1e00] */ { const u32 m_ = (u32)(0x9e1e00u); eax = (u32)(M32(m_)); }
  /* 009e1e35 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1e37 jne 0x9e1e8a */ if (!ZF_) goto L_009e1e8a;
  /* 009e1e39 push 0x62d660 */ { u32 v_ = 0x62d660u; esp -= 4; M32(esp) = v_; }
  /* 009e1e3e push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e1e40 push 0x9e1e04 */ { u32 v_ = 0x9e1e04u; esp -= 4; M32(esp) = v_; }
  /* 009e1e45 push 0x62d670 */ { u32 v_ = 0x62d670u; esp -= 4; M32(esp) = v_; }
  /* 009e1e4a call dword ptr [0x62e100] */ { const u32 m_ = (u32)(0x62e100u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e1e50u; SAVEALL; call_ind(c, t_); RETCHK(0x9e1e50u, 0x9e1e4au); LOADALL; }
  /* 009e1e50 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1e53 jbe 0x9e1e57 */ if ((CF_|ZF_)) goto L_009e1e57;
  /* 009e1e55 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e1e57:;
  /* 009e1e57 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e1e58 mov dword ptr [0x9e1e00], eax */ { const u32 m_ = (u32)(0x9e1e00u); M32(m_) = (u32)(eax); }
  /* 009e1e5d cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1e60 je 0x9e1e8a */ if (ZF_) goto L_009e1e8a;
  /* 009e1e62 mov dword ptr [0x9e1ff0], 0x42be0000 */ { const u32 m_ = (u32)(0x9e1ff0u); M32(m_) = (u32)(0x42be0000u); }
  /* 009e1e6c mov dword ptr [0x9e1ff4], 0x422c0000 */ { const u32 m_ = (u32)(0x9e1ff4u); M32(m_) = (u32)(0x422c0000u); }
  /* 009e1e76 mov dword ptr [0x9e1ff8], 0x433e0000 */ { const u32 m_ = (u32)(0x9e1ff8u); M32(m_) = (u32)(0x433e0000u); }
  /* 009e1e80 mov dword ptr [0x9e1ffc], 0x10 */ { const u32 m_ = (u32)(0x9e1ffcu); M32(m_) = (u32)(0x10u); }
L_009e1e8a:;
  /* 009e1e8a dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009e1e8b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1e8c(CPU *c) {
  NATIVE_HOOK(0x9e1e8cu) REGS; LOADALL;
L_009e1e8c:;
  /* 009e1e8c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e1e8d mov esi, 0x9e1e10 */ { esi = (u32)(0x9e1e10u); }
  /* 009e1e92 mov ecx, 9 */ { ecx = (u32)(0x9u); }
  /* 009e1e97 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e1e9a jne 0x9e1ea6 */ if (!ZF_) goto L_009e1ea6;
  /* 009e1e9c mov esi, 0x9e1e1c */ { esi = (u32)(0x9e1e1cu); }
  /* 009e1ea1 mov ecx, 6 */ { ecx = (u32)(0x6u); }
L_009e1ea6:;
  /* 009e1ea6 rep movsb byte ptr es:[edi], byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = M8(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e1ea8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e1ea9 mov ecx, 0x1f6 */ { ecx = (u32)(0x1f6u); }
L_009e1eae:;
  /* 009e1eae mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e1eb0 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 009e1eb2 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e1eb3 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e1eb4 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e1eb6 je 0x9e1ebe */ if (ZF_) goto L_009e1ebe;
  /* 009e1eb8 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009e1eb9 jne 0x9e1eae */ if (!ZF_) goto L_009e1eae;
  /* 009e1ebb xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e1ebd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e1ebe:;
  /* 009e1ebe mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 009e1ec3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1ec4(CPU *c) {
  NATIVE_HOOK(0x9e1ec4u) REGS; LOADALL;
  goto L_009e1ec4;
L_0062d7be:;
  /* 0062d7be call 0x62d684 */ esp -= 4; M32(esp) = 0x62d7c3u; SAVEALL; F_0062d684(c); ABI_CHECK(0x62d684u, 0x62d7beu); RETCHK(0x62d7c3u, 0x62d7beu); LOADALL;
  /* 0062d7c3 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 0062d7c5 je 0x62d806 */ if (ZF_) goto L_0062d806;
  /* 0062d7c7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 0062d7c8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 0062d7c9 sub esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 0062d7cf mov esi, dword ptr [esp + 0x20c] */ { const u32 m_ = (u32)(esp + 0x20cu); esi = (u32)(M32(m_)); }
  /* 0062d7d6 mov edi, esp */ { edi = (u32)(esp); }
  /* 0062d7d8 call 0x62d6b5 */ esp -= 4; M32(esp) = 0x62d7ddu; SAVEALL; F_0062d6b5(c); ABI_CHECK(0x62d6b5u, 0x62d7d8u); RETCHK(0x62d7ddu, 0x62d7d8u); LOADALL;
  /* 0062d7dd test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 0062d7df je 0x62d7fe */ if (ZF_) goto L_0062d7fe;
  /* 0062d7e1 push dword ptr [esp + 0x210] */ { const u32 m_ = (u32)(esp + 0x210u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 0062d7e8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 0062d7e9 call 0x5b1bb0 */ esp -= 4; M32(esp) = 0x62d7eeu; SAVEALL; F_005b1bb0(c); ABI_CHECK(0x5b1bb0u, 0x62d7e9u); RETCHK(0x62d7eeu, 0x62d7e9u); LOADALL;
  /* 0062d7ee add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 0062d7f1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 0062d7f3 jne 0x62d7fe */ if (!ZF_) goto L_0062d7fe;
  /* 0062d7f5 add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 0062d7fb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 0062d7fc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 0062d7fd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_0062d7fe:;
  /* 0062d7fe add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 0062d804 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 0062d805 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_0062d806:;
  /* 0062d806 jmp 0x5b1bb0 */ SAVEALL; F_005b1bb0(c); return;
L_009e1ec4:;
  /* 009e1ec4 call 0x9e1e30 */ esp -= 4; M32(esp) = 0x9e1ec9u; SAVEALL; F_009e1e30(c); ABI_CHECK(0x9e1e30u, 0x9e1ec4u); RETCHK(0x9e1ec9u, 0x9e1ec4u); LOADALL;
  /* 009e1ec9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1ecb je 0x9e1f0a */ if (ZF_) goto L_009e1f0a;
  /* 009e1ecd push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 009e1ece mov ebp, esp */ { ebp = (u32)(esp); }
  /* 009e1ed0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e1ed1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e1ed2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e1ed3 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e1ed5 sub esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e1edb:;
  /* 009e1edb mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 009e1ede mov edi, esp */ { edi = (u32)(esp); }
  /* 009e1ee0 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e1ee2 call 0x9e1e8c */ esp -= 4; M32(esp) = 0x9e1ee7u; SAVEALL; F_009e1e8c(c); ABI_CHECK(0x9e1e8cu, 0x9e1ee2u); RETCHK(0x9e1ee7u, 0x9e1ee2u); LOADALL;
  /* 009e1ee7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1ee9 je 0x9e1efd */ if (ZF_) goto L_009e1efd;
  /* 009e1eeb mov eax, esp */ { eax = (u32)(esp); }
  /* 009e1eed push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1ef0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1ef1 call 0x5b1bb0 */ esp -= 4; M32(esp) = 0x9e1ef6u; SAVEALL; F_005b1bb0(c); ABI_CHECK(0x5b1bb0u, 0x9e1ef1u); RETCHK(0x9e1ef6u, 0x9e1ef1u); LOADALL;
  /* 009e1ef6 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1ef9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1efb je 0x9e1f0f */ if (ZF_) goto L_009e1f0f;
L_009e1efd:;
  /* 009e1efd dec ebx */ { u32 a_ = ebx; u32 r_ = (a_ - 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009e1efe jne 0x9e1edb */ if (!ZF_) goto L_009e1edb;
  /* 009e1f00 add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1f06 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e1f07 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e1f08 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e1f09 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
L_009e1f0a:;
  /* 009e1f0a jmp 0x62d7be */ goto L_0062d7be;
L_009e1f0f:;
  /* 009e1f0f add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1f15 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e1f16 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e1f17 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e1f18 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009e1f19 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e1f1a(CPU *c) {
  NATIVE_HOOK(0x9e1f1au) REGS; LOADALL;
  goto L_009e1f1a;
L_0062d770:;
  /* 0062d770 call 0x62d684 */ esp -= 4; M32(esp) = 0x62d775u; SAVEALL; F_0062d684(c); ABI_CHECK(0x62d684u, 0x62d770u); RETCHK(0x62d775u, 0x62d770u); LOADALL;
  /* 0062d775 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 0062d777 je 0x62d7b8 */ if (ZF_) goto L_0062d7b8;
  /* 0062d779 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 0062d77a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 0062d77b sub esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 0062d781 mov esi, dword ptr [esp + 0x20c] */ { const u32 m_ = (u32)(esp + 0x20cu); esi = (u32)(M32(m_)); }
  /* 0062d788 mov edi, esp */ { edi = (u32)(esp); }
  /* 0062d78a call 0x62d6b5 */ esp -= 4; M32(esp) = 0x62d78fu; SAVEALL; F_0062d6b5(c); ABI_CHECK(0x62d6b5u, 0x62d78au); RETCHK(0x62d78fu, 0x62d78au); LOADALL;
  /* 0062d78f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 0062d791 je 0x62d7b0 */ if (ZF_) goto L_0062d7b0;
  /* 0062d793 push dword ptr [esp + 0x210] */ { const u32 m_ = (u32)(esp + 0x210u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 0062d79a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 0062d79b call dword ptr [0x62e218] */ { const u32 m_ = (u32)(0x62e218u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x62d7a1u; SAVEALL; call_ind(c, t_); RETCHK(0x62d7a1u, 0x62d79bu); LOADALL; }
  /* 0062d7a1 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 0062d7a3 je 0x62d7b0 */ if (ZF_) goto L_0062d7b0;
  /* 0062d7a5 add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 0062d7ab pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 0062d7ac pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 0062d7ad ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_0062d7b0:;
  /* 0062d7b0 add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 0062d7b6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 0062d7b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_0062d7b8:;
  /* 0062d7b8 jmp dword ptr [0x62e218] */ { const u32 m_ = (u32)(0x62e218u); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_009e1f1a:;
  /* 009e1f1a call 0x9e1e30 */ esp -= 4; M32(esp) = 0x9e1f1fu; SAVEALL; F_009e1e30(c); ABI_CHECK(0x9e1e30u, 0x9e1f1au); RETCHK(0x9e1f1fu, 0x9e1f1au); LOADALL;
  /* 009e1f1f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1f21 je 0x9e1f5e */ if (ZF_) goto L_009e1f5e;
  /* 009e1f23 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 009e1f24 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 009e1f26 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e1f27 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e1f28 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e1f29 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e1f2b sub esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e1f31:;
  /* 009e1f31 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 009e1f34 mov edi, esp */ { edi = (u32)(esp); }
  /* 009e1f36 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e1f38 call 0x9e1e8c */ esp -= 4; M32(esp) = 0x9e1f3du; SAVEALL; F_009e1e8c(c); ABI_CHECK(0x9e1e8cu, 0x9e1f38u); RETCHK(0x9e1f3du, 0x9e1f38u); LOADALL;
  /* 009e1f3d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e1f3f je 0x9e1f51 */ if (ZF_) goto L_009e1f51;
  /* 009e1f41 mov eax, esp */ { eax = (u32)(esp); }
  /* 009e1f43 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e1f46 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e1f47 call dword ptr [0x62e218] */ { const u32 m_ = (u32)(0x62e218u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e1f4du; SAVEALL; call_ind(c, t_); RETCHK(0x9e1f4du, 0x9e1f47u); LOADALL; }
  /* 009e1f4d test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e1f4f jne 0x9e1f63 */ if (!ZF_) goto L_009e1f63;
L_009e1f51:;
  /* 009e1f51 dec ebx */ { u32 a_ = ebx; u32 r_ = (a_ - 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009e1f52 jne 0x9e1f31 */ if (!ZF_) goto L_009e1f31;
  /* 009e1f54 add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1f5a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e1f5b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e1f5c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e1f5d pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
L_009e1f5e:;
  /* 009e1f5e jmp 0x62d770 */ goto L_0062d770;
L_009e1f63:;
  /* 009e1f63 add esp, 0x200 */ { u32 a_ = esp, b_ = 0x200u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e1f69 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e1f6a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e1f6b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e1f6c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009e1f6d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_009e20b9(CPU *c) {
  NATIVE_HOOK(0x9e20b9u) REGS; LOADALL;
L_009e20b9:;
  /* 009e20b9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e20ba mov ecx, 0x9e3040 */ { ecx = (u32)(0x9e3040u); }
  /* 009e20bf call 0x403060 */ esp -= 4; M32(esp) = 0x9e20c4u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e20bfu); RETCHK(0x9e20c4u, 0x9e20bfu); LOADALL;
  /* 009e20c4 push 0x9e3040 */ { u32 v_ = 0x9e3040u; esp -= 4; M32(esp) = v_; }
  /* 009e20c9 mov ecx, dword ptr [0x9e301c] */ { const u32 m_ = (u32)(0x9e301cu); ecx = (u32)(M32(m_)); }
  /* 009e20cf call 0x5075d0 */ esp -= 4; M32(esp) = 0x9e20d4u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9e20cfu); RETCHK(0x9e20d4u, 0x9e20cfu); LOADALL;
  /* 009e20d4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e20d5 mov ecx, 0x9e3040 */ { ecx = (u32)(0x9e3040u); }
  /* 009e20da call 0x43ee60 */ esp -= 4; M32(esp) = 0x9e20dfu; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9e20dau); RETCHK(0x9e20dfu, 0x9e20dau); LOADALL;
  /* 009e20df pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e20e0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e20e1(CPU *c) {
  NATIVE_HOOK(0x9e20e1u) REGS; LOADALL;
L_009e20e1:;
  /* 009e20e1 push dword ptr [0x9e3018] */ { const u32 m_ = (u32)(0x9e3018u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e20e7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e20e8 push 0x9e3080 */ { u32 v_ = 0x9e3080u; esp -= 4; M32(esp) = v_; }
  /* 009e20ed call 0x5fe9aa */ esp -= 4; M32(esp) = 0x9e20f2u; SAVEALL; F_005fe9aa(c); ABI_CHECK(0x5fe9aau, 0x9e20edu); RETCHK(0x9e20f2u, 0x9e20edu); LOADALL;
  /* 009e20f2 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e20f5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e20f6 mov esi, 0x9e3080 */ { esi = (u32)(0x9e3080u); }
  /* 009e20fb call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e2100u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e20fbu); RETCHK(0x9e2100u, 0x9e20fbu); LOADALL;
  /* 009e2100 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e2101 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e2102(CPU *c) {
  NATIVE_HOOK(0x9e2102u) REGS; LOADALL;
L_009e2102:;
  /* 009e2102 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2104 je 0x9e210e */ if (ZF_) goto L_009e210e;
  /* 009e2106 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e2108 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e2109 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e210b call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e210eu; SAVEALL; call_ind(c, t_); RETCHK(0x9e210eu, 0x9e210bu); LOADALL; }
L_009e210e:;
  /* 009e210e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e210f(CPU *c) {
  NATIVE_HOOK(0x9e210fu) REGS; LOADALL;
L_009e210f:;
  /* 009e210f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2111 je 0x9e2136 */ if (ZF_) goto L_009e2136;
  /* 009e2113 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e2114 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e2116 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e2117 mov ecx, 0x9e3040 */ { ecx = (u32)(0x9e3040u); }
  /* 009e211c call 0x403060 */ esp -= 4; M32(esp) = 0x9e2121u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e211cu); RETCHK(0x9e2121u, 0x9e211cu); LOADALL;
  /* 009e2121 mov eax, 0x9e3040 */ { eax = (u32)(0x9e3040u); }
  /* 009e2126 call 0x5224b0 */ esp -= 4; M32(esp) = 0x9e212bu; SAVEALL; F_005224b0(c); ABI_CHECK(0x5224b0u, 0x9e2126u); RETCHK(0x9e212bu, 0x9e2126u); LOADALL;
  /* 009e212b mov ecx, 0x9e3040 */ { ecx = (u32)(0x9e3040u); }
  /* 009e2130 call 0x43ee60 */ esp -= 4; M32(esp) = 0x9e2135u; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9e2130u); RETCHK(0x9e2135u, 0x9e2130u); LOADALL;
  /* 009e2135 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_009e2136:;
  /* 009e2136 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e2137(CPU *c) {
  NATIVE_HOOK(0x9e2137u) REGS; LOADALL;
L_009e2137:;
  /* 009e2137 cmp dword ptr [eax + 0x18], 0x10 */ { const u32 m_ = (u32)(eax + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e213b jb 0x9e2141 */ if (CF_) goto L_009e2141;
  /* 009e213d mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e2140 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e2141:;
  /* 009e2141 add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e2144 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e2145(CPU *c) {
  NATIVE_HOOK(0x9e2145u) REGS; LOADALL;
L_009e2145:;
  /* 009e2145 mov eax, dword ptr [ebx + 0x19c] */ { const u32 m_ = (u32)(ebx + 0x19cu); eax = (u32)(M32(m_)); }
  /* 009e214b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e214d jne 0x9e2150 */ if (!ZF_) goto L_009e2150;
  /* 009e214f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e2150:;
  /* 009e2150 mov dword ptr [0x9e301c], eax */ { const u32 m_ = (u32)(0x9e301cu); M32(m_) = (u32)(eax); }
  /* 009e2155 cmp ebx, dword ptr [0x9e3008] */ { const u32 m_ = (u32)(0x9e3008u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e215b je 0x9e2171 */ if (ZF_) goto L_009e2171;
  /* 009e215d mov dword ptr [0x9e3010], 0 */ { const u32 m_ = (u32)(0x9e3010u); M32(m_) = (u32)(0x0u); }
  /* 009e2167 mov dword ptr [0x9e3030], 0 */ { const u32 m_ = (u32)(0x9e3030u); M32(m_) = (u32)(0x0u); }
L_009e2171:;
  /* 009e2171 cmp dword ptr [0x9e300c], 0 */ { const u32 m_ = (u32)(0x9e300cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2178 je 0x9e218e */ if (ZF_) goto L_009e218e;
  /* 009e217a mov dword ptr [0x9e300c], 0 */ { const u32 m_ = (u32)(0x9e300cu); M32(m_) = (u32)(0x0u); }
  /* 009e2184 mov dword ptr [0x9e3010], 1 */ { const u32 m_ = (u32)(0x9e3010u); M32(m_) = (u32)(0x1u); }
L_009e218e:;
  /* 009e218e mov esi, 0x9e3400 */ { esi = (u32)(0x9e3400u); }
  /* 009e2193 call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e2198u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e2193u); RETCHK(0x9e2198u, 0x9e2193u); LOADALL;
  /* 009e2198 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e219a je 0x9e235b */ if (ZF_) goto L_009e235b;
  /* 009e21a0 mov edx, dword ptr [0x9e3010] */ { const u32 m_ = (u32)(0x9e3010u); edx = (u32)(M32(m_)); }
  /* 009e21a6 call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e21abu; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e21a6u); RETCHK(0x9e21abu, 0x9e21a6u); LOADALL;
  /* 009e21ab cmp dword ptr [0x9e3014], 0 */ { const u32 m_ = (u32)(0x9e3014u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e21b2 je 0x9e235b */ if (ZF_) goto L_009e235b;
  /* 009e21b8 mov esi, 0x9e341e */ { esi = (u32)(0x9e341eu); }
  /* 009e21bd call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e21c2u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e21bdu); RETCHK(0x9e21c2u, 0x9e21bdu); LOADALL;
  /* 009e21c2 mov edx, dword ptr [0x9e310c] */ { const u32 m_ = (u32)(0x9e310cu); edx = (u32)(M32(m_)); }
  /* 009e21c8 call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e21cdu; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e21c8u); RETCHK(0x9e21cdu, 0x9e21c8u); LOADALL;
  /* 009e21cd mov esi, 0x9e3434 */ { esi = (u32)(0x9e3434u); }
  /* 009e21d2 call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e21d7u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e21d2u); RETCHK(0x9e21d7u, 0x9e21d2u); LOADALL;
  /* 009e21d7 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e21d9 cmp dword ptr [0x9e310c], 0 */ { const u32 m_ = (u32)(0x9e310cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e21e0 sete dl */ { edx = (edx & 0xffffff00u) | ((u32)((ZF_) ? 1u : 0u) & 0xffu); }
  /* 009e21e3 call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e21e8u; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e21e3u); RETCHK(0x9e21e8u, 0x9e21e3u); LOADALL;
  /* 009e21e8 mov esi, 0x9e3442 */ { esi = (u32)(0x9e3442u); }
  /* 009e21ed call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e21f2u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e21edu); RETCHK(0x9e21f2u, 0x9e21edu); LOADALL;
  /* 009e21f2 mov edx, dword ptr [0x9e3020] */ { const u32 m_ = (u32)(0x9e3020u); edx = (u32)(M32(m_)); }
  /* 009e21f8 call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e21fdu; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e21f8u); RETCHK(0x9e21fdu, 0x9e21f8u); LOADALL;
  /* 009e21fd mov esi, 0x9e344c */ { esi = (u32)(0x9e344cu); }
  /* 009e2202 call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e2207u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e2202u); RETCHK(0x9e2207u, 0x9e2202u); LOADALL;
  /* 009e2207 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e2209 cmp dword ptr [0x9e3020], 0 */ { const u32 m_ = (u32)(0x9e3020u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2210 sete dl */ { edx = (edx & 0xffffff00u) | ((u32)((ZF_) ? 1u : 0u) & 0xffu); }
  /* 009e2213 call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e2218u; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e2213u); RETCHK(0x9e2218u, 0x9e2213u); LOADALL;
  /* 009e2218 mov esi, 0x9e3456 */ { esi = (u32)(0x9e3456u); }
  /* 009e221d call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e2222u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e221du); RETCHK(0x9e2222u, 0x9e221du); LOADALL;
  /* 009e2222 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e2223 mov eax, dword ptr [0x9e3020] */ { const u32 m_ = (u32)(0x9e3020u); eax = (u32)(M32(m_)); }
  /* 009e2228 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e2229 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e222a push 0x9e3460 */ { u32 v_ = 0x9e3460u; esp -= 4; M32(esp) = v_; }
  /* 009e222f push 0x9e30c0 */ { u32 v_ = 0x9e30c0u; esp -= 4; M32(esp) = v_; }
  /* 009e2234 call 0x5fe9aa */ esp -= 4; M32(esp) = 0x9e2239u; SAVEALL; F_005fe9aa(c); ABI_CHECK(0x5fe9aau, 0x9e2234u); RETCHK(0x9e2239u, 0x9e2234u); LOADALL;
  /* 009e2239 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e223c pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e223d mov edi, 0x9e30c0 */ { edi = (u32)(0x9e30c0u); }
  /* 009e2242 call 0x9e210f */ esp -= 4; M32(esp) = 0x9e2247u; SAVEALL; F_009e210f(c); ABI_CHECK(0x9e210fu, 0x9e2242u); RETCHK(0x9e2247u, 0x9e2242u); LOADALL;
  /* 009e2247 mov dword ptr [0x9e3018], 0 */ { const u32 m_ = (u32)(0x9e3018u); M32(m_) = (u32)(0x0u); }
L_009e2251:;
  /* 009e2251 mov eax, dword ptr [0x9e3020] */ { const u32 m_ = (u32)(0x9e3020u); eax = (u32)(M32(m_)); }
  /* 009e2256 imul eax, eax, 0xe */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0xeu; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e2259 add eax, dword ptr [0x9e3018] */ { const u32 m_ = (u32)(0x9e3018u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e225f mov dword ptr [0x9e3024], eax */ { const u32 m_ = (u32)(0x9e3024u); M32(m_) = (u32)(eax); }
  /* 009e2264 call 0x9e2361 */ esp -= 4; M32(esp) = 0x9e2269u; SAVEALL; F_009e2361(c); ABI_CHECK(0x9e2361u, 0x9e2264u); RETCHK(0x9e2269u, 0x9e2264u); LOADALL;
  /* 009e2269 inc dword ptr [0x9e3018] */ { const u32 m_ = (u32)(0x9e3018u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e226f cmp dword ptr [0x9e3018], 0xe */ { const u32 m_ = (u32)(0x9e3018u); u32 a_ = M32(m_), b_ = 0xeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2276 jb 0x9e2251 */ if (CF_) goto L_009e2251;
  /* 009e2278 mov esi, 0x9e3467 */ { esi = (u32)(0x9e3467u); }
  /* 009e227d call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e2282u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e227du); RETCHK(0x9e2282u, 0x9e227du); LOADALL;
  /* 009e2282 mov edx, dword ptr [0x9e3030] */ { const u32 m_ = (u32)(0x9e3030u); edx = (u32)(M32(m_)); }
  /* 009e2288 call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e228du; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e2288u); RETCHK(0x9e228du, 0x9e2288u); LOADALL;
  /* 009e228d cmp dword ptr [0x9e3030], 0 */ { const u32 m_ = (u32)(0x9e3030u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2294 je 0x9e235b */ if (ZF_) goto L_009e235b;
  /* 009e229a mov esi, 0x9e347b */ { esi = (u32)(0x9e347bu); }
  /* 009e229f call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e22a4u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e229fu); RETCHK(0x9e22a4u, 0x9e229fu); LOADALL;
  /* 009e22a4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e22a6 je 0x9e22ed */ if (ZF_) goto L_009e22ed;
  /* 009e22a8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e22a9 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e22ab mov edx, dword ptr [0x9e3204] */ { const u32 m_ = (u32)(0x9e3204u); edx = (u32)(M32(m_)); }
  /* 009e22b1 call 0x556030 */ esp -= 4; M32(esp) = 0x9e22b6u; SAVEALL; F_00556030(c); ABI_CHECK(0x556030u, 0x9e22b1u); RETCHK(0x9e22b6u, 0x9e22b1u); LOADALL;
  /* 009e22b6 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e22b8 call 0x555a00 */ esp -= 4; M32(esp) = 0x9e22bdu; SAVEALL; F_00555a00(c); ABI_CHECK(0x555a00u, 0x9e22b8u); RETCHK(0x9e22bdu, 0x9e22b8u); LOADALL;
  /* 009e22bd test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e22bf je 0x9e22ec */ if (ZF_) goto L_009e22ec;
  /* 009e22c1 add eax, 0x24 */ { u32 a_ = eax, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e22c4 call 0x9e2137 */ esp -= 4; M32(esp) = 0x9e22c9u; SAVEALL; F_009e2137(c); ABI_CHECK(0x9e2137u, 0x9e22c4u); RETCHK(0x9e22c9u, 0x9e22c4u); LOADALL;
  /* 009e22c9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e22ca call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e22cfu; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e22cau); RETCHK(0x9e22cfu, 0x9e22cau); LOADALL;
  /* 009e22cf mov esi, 0x9e3485 */ { esi = (u32)(0x9e3485u); }
  /* 009e22d4 call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e22d9u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e22d4u); RETCHK(0x9e22d9u, 0x9e22d4u); LOADALL;
  /* 009e22d9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e22db je 0x9e22ec */ if (ZF_) goto L_009e22ec;
  /* 009e22dd mov edi, 0x9e3320 */ { edi = (u32)(0x9e3320u); }
  /* 009e22e2 call 0x9e24e0 */ esp -= 4; M32(esp) = 0x9e22e7u; SAVEALL; F_009e24e0(c); ABI_CHECK(0x9e24e0u, 0x9e22e2u); RETCHK(0x9e22e7u, 0x9e22e2u); LOADALL;
  /* 009e22e7 call 0x9e250f */ esp -= 4; M32(esp) = 0x9e22ecu; SAVEALL; F_009e250f(c); ABI_CHECK(0x9e250fu, 0x9e22e7u); RETCHK(0x9e22ecu, 0x9e22e7u); LOADALL;
L_009e22ec:;
  /* 009e22ec pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_009e22ed:;
  /* 009e22ed mov esi, 0x9e3499 */ { esi = (u32)(0x9e3499u); }
  /* 009e22f2 call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e22f7u; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e22f2u); RETCHK(0x9e22f7u, 0x9e22f2u); LOADALL;
  /* 009e22f7 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e22f8 mov edi, 0x9e34f3 */ { edi = (u32)(0x9e34f3u); }
  /* 009e22fd mov edx, dword ptr [0x9e3204] */ { const u32 m_ = (u32)(0x9e3204u); edx = (u32)(M32(m_)); }
  /* 009e2303 call 0x556030 */ esp -= 4; M32(esp) = 0x9e2308u; SAVEALL; F_00556030(c); ABI_CHECK(0x556030u, 0x9e2303u); RETCHK(0x9e2308u, 0x9e2303u); LOADALL;
  /* 009e2308 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e230a call 0x555a00 */ esp -= 4; M32(esp) = 0x9e230fu; SAVEALL; F_00555a00(c); ABI_CHECK(0x555a00u, 0x9e230au); RETCHK(0x9e230fu, 0x9e230au); LOADALL;
  /* 009e230f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2311 je 0x9e231d */ if (ZF_) goto L_009e231d;
  /* 009e2313 add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e2316 call 0x9e2137 */ esp -= 4; M32(esp) = 0x9e231bu; SAVEALL; F_009e2137(c); ABI_CHECK(0x9e2137u, 0x9e2316u); RETCHK(0x9e231bu, 0x9e2316u); LOADALL;
  /* 009e231b mov edi, eax */ { edi = (u32)(eax); }
L_009e231d:;
  /* 009e231d pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e231e call 0x9e210f */ esp -= 4; M32(esp) = 0x9e2323u; SAVEALL; F_009e210f(c); ABI_CHECK(0x9e210fu, 0x9e231eu); RETCHK(0x9e2323u, 0x9e231eu); LOADALL;
  /* 009e2323 mov esi, 0x9e34a6 */ { esi = (u32)(0x9e34a6u); }
  /* 009e2328 call 0x9e20b9 */ esp -= 4; M32(esp) = 0x9e232du; SAVEALL; F_009e20b9(c); ABI_CHECK(0x9e20b9u, 0x9e2328u); RETCHK(0x9e232du, 0x9e2328u); LOADALL;
  /* 009e232d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e232e mov edi, 0x9e34f3 */ { edi = (u32)(0x9e34f3u); }
  /* 009e2333 mov eax, dword ptr [0x9e3208] */ { const u32 m_ = (u32)(0x9e3208u); eax = (u32)(M32(m_)); }
  /* 009e2338 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e233b jbe 0x9e2355 */ if ((CF_|ZF_)) goto L_009e2355;
  /* 009e233d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e233e push 0x9e34ef */ { u32 v_ = 0x9e34efu; esp -= 4; M32(esp) = v_; }
  /* 009e2343 push 0x9e30c0 */ { u32 v_ = 0x9e30c0u; esp -= 4; M32(esp) = v_; }
  /* 009e2348 call 0x5fe9aa */ esp -= 4; M32(esp) = 0x9e234du; SAVEALL; F_005fe9aa(c); ABI_CHECK(0x5fe9aau, 0x9e2348u); RETCHK(0x9e234du, 0x9e2348u); LOADALL;
  /* 009e234d add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e2350 mov edi, 0x9e30c0 */ { edi = (u32)(0x9e30c0u); }
L_009e2355:;
  /* 009e2355 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e2356 call 0x9e210f */ esp -= 4; M32(esp) = 0x9e235bu; SAVEALL; F_009e210f(c); ABI_CHECK(0x9e210fu, 0x9e2356u); RETCHK(0x9e235bu, 0x9e2356u); LOADALL;
L_009e235b:;
  /* 009e235b mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 009e2360 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e2361(CPU *c) {
  NATIVE_HOOK(0x9e2361u) REGS; LOADALL;
L_009e2361:;
  /* 009e2361 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e2362 mov esi, 0x9e34b2 */ { esi = (u32)(0x9e34b2u); }
  /* 009e2367 call 0x9e20e1 */ esp -= 4; M32(esp) = 0x9e236cu; SAVEALL; F_009e20e1(c); ABI_CHECK(0x9e20e1u, 0x9e2367u); RETCHK(0x9e236cu, 0x9e2367u); LOADALL;
  /* 009e236c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e236e je 0x9e23b9 */ if (ZF_) goto L_009e23b9;
  /* 009e2370 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e2372 mov eax, dword ptr [0x9e3024] */ { const u32 m_ = (u32)(0x9e3024u); eax = (u32)(M32(m_)); }
  /* 009e2377 mov edx, dword ptr [eax*8 + 0x9e3114] */ { const u32 m_ = (u32)(eax * 8u + 0x9e3114u); edx = (u32)(M32(m_)); }
  /* 009e237e call 0x556030 */ esp -= 4; M32(esp) = 0x9e2383u; SAVEALL; F_00556030(c); ABI_CHECK(0x556030u, 0x9e237eu); RETCHK(0x9e2383u, 0x9e237eu); LOADALL;
  /* 009e2383 mov esi, eax */ { esi = (u32)(eax); }
  /* 009e2385 call 0x555a00 */ esp -= 4; M32(esp) = 0x9e238au; SAVEALL; F_00555a00(c); ABI_CHECK(0x555a00u, 0x9e2385u); RETCHK(0x9e238au, 0x9e2385u); LOADALL;
  /* 009e238a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e238c je 0x9e23b9 */ if (ZF_) goto L_009e23b9;
  /* 009e238e add eax, 0x24 */ { u32 a_ = eax, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e2391 call 0x9e2137 */ esp -= 4; M32(esp) = 0x9e2396u; SAVEALL; F_009e2137(c); ABI_CHECK(0x9e2137u, 0x9e2391u); RETCHK(0x9e2396u, 0x9e2391u); LOADALL;
  /* 009e2396 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e2397 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e239cu; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e2397u); RETCHK(0x9e239cu, 0x9e2397u); LOADALL;
  /* 009e239c mov esi, 0x9e3490 */ { esi = (u32)(0x9e3490u); }
  /* 009e23a1 call 0x9e20e1 */ esp -= 4; M32(esp) = 0x9e23a6u; SAVEALL; F_009e20e1(c); ABI_CHECK(0x9e20e1u, 0x9e23a1u); RETCHK(0x9e23a6u, 0x9e23a1u); LOADALL;
  /* 009e23a6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e23a8 je 0x9e23b9 */ if (ZF_) goto L_009e23b9;
  /* 009e23aa mov edi, 0x9e3310 */ { edi = (u32)(0x9e3310u); }
  /* 009e23af call 0x9e24e0 */ esp -= 4; M32(esp) = 0x9e23b4u; SAVEALL; F_009e24e0(c); ABI_CHECK(0x9e24e0u, 0x9e23afu); RETCHK(0x9e23b4u, 0x9e23afu); LOADALL;
  /* 009e23b4 call 0x9e250f */ esp -= 4; M32(esp) = 0x9e23b9u; SAVEALL; F_009e250f(c); ABI_CHECK(0x9e250fu, 0x9e23b4u); RETCHK(0x9e23b9u, 0x9e23b4u); LOADALL;
L_009e23b9:;
  /* 009e23b9 mov esi, 0x9e34bb */ { esi = (u32)(0x9e34bbu); }
  /* 009e23be call 0x9e20e1 */ esp -= 4; M32(esp) = 0x9e23c3u; SAVEALL; F_009e20e1(c); ABI_CHECK(0x9e20e1u, 0x9e23beu); RETCHK(0x9e23c3u, 0x9e23beu); LOADALL;
  /* 009e23c3 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e23c5 mov edi, 0x9e34f3 */ { edi = (u32)(0x9e34f3u); }
  /* 009e23ca mov eax, dword ptr [0x9e3024] */ { const u32 m_ = (u32)(0x9e3024u); eax = (u32)(M32(m_)); }
  /* 009e23cf mov edx, dword ptr [eax*8 + 0x9e3114] */ { const u32 m_ = (u32)(eax * 8u + 0x9e3114u); edx = (u32)(M32(m_)); }
  /* 009e23d6 call 0x556030 */ esp -= 4; M32(esp) = 0x9e23dbu; SAVEALL; F_00556030(c); ABI_CHECK(0x556030u, 0x9e23d6u); RETCHK(0x9e23dbu, 0x9e23d6u); LOADALL;
  /* 009e23db mov esi, eax */ { esi = (u32)(eax); }
  /* 009e23dd call 0x555a00 */ esp -= 4; M32(esp) = 0x9e23e2u; SAVEALL; F_00555a00(c); ABI_CHECK(0x555a00u, 0x9e23ddu); RETCHK(0x9e23e2u, 0x9e23ddu); LOADALL;
  /* 009e23e2 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e23e4 je 0x9e23f0 */ if (ZF_) goto L_009e23f0;
  /* 009e23e6 add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e23e9 call 0x9e2137 */ esp -= 4; M32(esp) = 0x9e23eeu; SAVEALL; F_009e2137(c); ABI_CHECK(0x9e2137u, 0x9e23e9u); RETCHK(0x9e23eeu, 0x9e23e9u); LOADALL;
  /* 009e23ee mov edi, eax */ { edi = (u32)(eax); }
L_009e23f0:;
  /* 009e23f0 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e23f2 call 0x9e210f */ esp -= 4; M32(esp) = 0x9e23f7u; SAVEALL; F_009e210f(c); ABI_CHECK(0x9e210fu, 0x9e23f2u); RETCHK(0x9e23f7u, 0x9e23f2u); LOADALL;
  /* 009e23f7 mov esi, 0x9e34c4 */ { esi = (u32)(0x9e34c4u); }
  /* 009e23fc call 0x9e20e1 */ esp -= 4; M32(esp) = 0x9e2401u; SAVEALL; F_009e20e1(c); ABI_CHECK(0x9e20e1u, 0x9e23fcu); RETCHK(0x9e2401u, 0x9e23fcu); LOADALL;
  /* 009e2401 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e2403 mov edi, 0x9e34f3 */ { edi = (u32)(0x9e34f3u); }
  /* 009e2408 mov eax, dword ptr [0x9e3024] */ { const u32 m_ = (u32)(0x9e3024u); eax = (u32)(M32(m_)); }
  /* 009e240d mov eax, dword ptr [eax*8 + 0x9e3118] */ { const u32 m_ = (u32)(eax * 8u + 0x9e3118u); eax = (u32)(M32(m_)); }
  /* 009e2414 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2417 jbe 0x9e2431 */ if ((CF_|ZF_)) goto L_009e2431;
  /* 009e2419 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e241a push 0x9e34ef */ { u32 v_ = 0x9e34efu; esp -= 4; M32(esp) = v_; }
  /* 009e241f push 0x9e30c0 */ { u32 v_ = 0x9e30c0u; esp -= 4; M32(esp) = v_; }
  /* 009e2424 call 0x5fe9aa */ esp -= 4; M32(esp) = 0x9e2429u; SAVEALL; F_005fe9aa(c); ABI_CHECK(0x5fe9aau, 0x9e2424u); RETCHK(0x9e2429u, 0x9e2424u); LOADALL;
  /* 009e2429 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e242c mov edi, 0x9e30c0 */ { edi = (u32)(0x9e30c0u); }
L_009e2431:;
  /* 009e2431 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e2433 call 0x9e210f */ esp -= 4; M32(esp) = 0x9e2438u; SAVEALL; F_009e210f(c); ABI_CHECK(0x9e210fu, 0x9e2433u); RETCHK(0x9e2438u, 0x9e2433u); LOADALL;
  /* 009e2438 mov esi, 0x9e34cc */ { esi = (u32)(0x9e34ccu); }
  /* 009e243d call 0x9e20e1 */ esp -= 4; M32(esp) = 0x9e2442u; SAVEALL; F_009e20e1(c); ABI_CHECK(0x9e20e1u, 0x9e243du); RETCHK(0x9e2442u, 0x9e243du); LOADALL;
  /* 009e2442 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e2444 mov eax, dword ptr [0x9e3024] */ { const u32 m_ = (u32)(0x9e3024u); eax = (u32)(M32(m_)); }
  /* 009e2449 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e244a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e244b push 0x9e31f4 */ { u32 v_ = 0x9e31f4u; esp -= 4; M32(esp) = v_; }
  /* 009e2450 push 0x9e30c0 */ { u32 v_ = 0x9e30c0u; esp -= 4; M32(esp) = v_; }
  /* 009e2455 call 0x5fe9aa */ esp -= 4; M32(esp) = 0x9e245au; SAVEALL; F_005fe9aa(c); ABI_CHECK(0x5fe9aau, 0x9e2455u); RETCHK(0x9e245au, 0x9e2455u); LOADALL;
  /* 009e245a add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e245d mov edi, 0x9e30c0 */ { edi = (u32)(0x9e30c0u); }
  /* 009e2462 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e2464 call 0x9e210f */ esp -= 4; M32(esp) = 0x9e2469u; SAVEALL; F_009e210f(c); ABI_CHECK(0x9e210fu, 0x9e2464u); RETCHK(0x9e2469u, 0x9e2464u); LOADALL;
  /* 009e2469 mov esi, 0x9e34d4 */ { esi = (u32)(0x9e34d4u); }
  /* 009e246e call 0x9e20e1 */ esp -= 4; M32(esp) = 0x9e2473u; SAVEALL; F_009e20e1(c); ABI_CHECK(0x9e20e1u, 0x9e246eu); RETCHK(0x9e2473u, 0x9e246eu); LOADALL;
  /* 009e2473 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e2475 mov ecx, dword ptr [0x9e3024] */ { const u32 m_ = (u32)(0x9e3024u); ecx = (u32)(M32(m_)); }
  /* 009e247b cmp ecx, dword ptr [0x9e3108] */ { const u32 m_ = (u32)(0x9e3108u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2481 setb dl */ { edx = (edx & 0xffffff00u) | ((u32)((CF_) ? 1u : 0u) & 0xffu); }
  /* 009e2484 call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e2489u; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e2484u); RETCHK(0x9e2489u, 0x9e2484u); LOADALL;
  /* 009e2489 mov esi, 0x9e34e5 */ { esi = (u32)(0x9e34e5u); }
  /* 009e248e call 0x9e20e1 */ esp -= 4; M32(esp) = 0x9e2493u; SAVEALL; F_009e20e1(c); ABI_CHECK(0x9e20e1u, 0x9e248eu); RETCHK(0x9e2493u, 0x9e248eu); LOADALL;
  /* 009e2493 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e2495 mov ecx, dword ptr [0x9e3024] */ { const u32 m_ = (u32)(0x9e3024u); ecx = (u32)(M32(m_)); }
  /* 009e249b cmp ecx, dword ptr [0x9e3108] */ { const u32 m_ = (u32)(0x9e3108u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e24a1 jne 0x9e24ad */ if (!ZF_) goto L_009e24ad;
  /* 009e24a3 cmp dword ptr [0x9e310c], 0 */ { const u32 m_ = (u32)(0x9e310cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e24aa setne dl */ { edx = (edx & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
L_009e24ad:;
  /* 009e24ad call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e24b2u; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e24adu); RETCHK(0x9e24b2u, 0x9e24adu); LOADALL;
  /* 009e24b2 mov esi, 0x9e34dc */ { esi = (u32)(0x9e34dcu); }
  /* 009e24b7 call 0x9e20e1 */ esp -= 4; M32(esp) = 0x9e24bcu; SAVEALL; F_009e20e1(c); ABI_CHECK(0x9e20e1u, 0x9e24b7u); RETCHK(0x9e24bcu, 0x9e24b7u); LOADALL;
  /* 009e24bc xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e24be mov ecx, dword ptr [0x9e3024] */ { const u32 m_ = (u32)(0x9e3024u); ecx = (u32)(M32(m_)); }
  /* 009e24c4 cmp ecx, dword ptr [0x9e3108] */ { const u32 m_ = (u32)(0x9e3108u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e24ca ja 0x9e24d7 */ if (!(CF_|ZF_)) goto L_009e24d7;
  /* 009e24cc jb 0x9e24d9 */ if (CF_) goto L_009e24d9;
  /* 009e24ce cmp dword ptr [0x9e310c], 0 */ { const u32 m_ = (u32)(0x9e310cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e24d5 jne 0x9e24d9 */ if (!ZF_) goto L_009e24d9;
L_009e24d7:;
  /* 009e24d7 mov dl, 1 */ { edx = (edx & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
L_009e24d9:;
  /* 009e24d9 call 0x9e2102 */ esp -= 4; M32(esp) = 0x9e24deu; SAVEALL; F_009e2102(c); ABI_CHECK(0x9e2102u, 0x9e24d9u); RETCHK(0x9e24deu, 0x9e24d9u); LOADALL;
  /* 009e24de pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e24df ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e24e0(CPU *c) {
  NATIVE_HOOK(0x9e24e0u) REGS; LOADALL;
L_009e24e0:;
  /* 009e24e0 fld dword ptr [eax + 0x44] */ { const u32 m_ = (u32)(eax + 0x44u); FPUSH((double)MF32(m_)); }
  /* 009e24e3 fadd dword ptr [edi] */ { const u32 m_ = (u32)(edi); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e24e5 fstp dword ptr [0x9e3330] */ { const u32 m_ = (u32)(0x9e3330u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e24eb fld dword ptr [eax + 0x48] */ { const u32 m_ = (u32)(eax + 0x48u); FPUSH((double)MF32(m_)); }
  /* 009e24ee fadd dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e24f1 fstp dword ptr [0x9e3334] */ { const u32 m_ = (u32)(0x9e3334u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e24f7 mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 009e24fa mov dword ptr [0x9e3338], ecx */ { const u32 m_ = (u32)(0x9e3338u); M32(m_) = (u32)(ecx); }
  /* 009e2500 mov ecx, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); ecx = (u32)(M32(m_)); }
  /* 009e2503 mov dword ptr [0x9e333c], ecx */ { const u32 m_ = (u32)(0x9e333cu); M32(m_) = (u32)(ecx); }
  /* 009e2509 mov edi, 0x9e3330 */ { edi = (u32)(0x9e3330u); }
  /* 009e250e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e250f(CPU *c) {
  NATIVE_HOOK(0x9e250fu) REGS; LOADALL;
L_009e250f:;
  /* 009e250f mov eax, dword ptr [ebx + 0x194] */ { const u32 m_ = (u32)(ebx + 0x194u); eax = (u32)(M32(m_)); }
  /* 009e2515 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2517 je 0x9e25b8 */ if (ZF_) goto L_009e25b8;
  /* 009e251d mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e2520 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2522 je 0x9e25b8 */ if (ZF_) goto L_009e25b8;
  /* 009e2528 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 009e252a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e252c je 0x9e25b8 */ if (ZF_) goto L_009e25b8;
  /* 009e2532 mov ecx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); ecx = (u32)(M32(m_)); }
  /* 009e2535 mov edx, dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); edx = (u32)(M32(m_)); }
  /* 009e2538 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e253a jle 0x9e25b8 */ if ((ZF_|LT_)) goto L_009e25b8;
  /* 009e253c test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e253e jle 0x9e25b8 */ if ((ZF_|LT_)) goto L_009e25b8;
  /* 009e2540 mov dword ptr [0x9e3028], ecx */ { const u32 m_ = (u32)(0x9e3028u); M32(m_) = (u32)(ecx); }
  /* 009e2546 mov dword ptr [0x9e302c], edx */ { const u32 m_ = (u32)(0x9e302cu); M32(m_) = (u32)(edx); }
  /* 009e254c fld dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e254f fidiv dword ptr [0x9e3028] */ { const u32 m_ = (u32)(0x9e3028u); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e2555 fld dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e2558 fidiv dword ptr [0x9e302c] */ { const u32 m_ = (u32)(0x9e302cu); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e255e fcomi st(1) */ { u32 e_ = (EFLAGS_ & ~0x8d5u) | fcomi_fl(ST(0), ST(1)); SETRAW(e_); }
  /* 009e2560 jbe 0x9e2564 */ if ((CF_|ZF_)) goto L_009e2564;
  /* 009e2562 fxch st(1) */ { double t_ = ST(0); ST(0) = ST(1); ST(1) = t_; }
L_009e2564:;
  /* 009e2564 fstp st(1) */ ST(1) = ST(0); FPOP();
  /* 009e2566 fild dword ptr [0x9e3028] */ { const u32 m_ = (u32)(0x9e3028u); FPUSH((double)(s32)M32(m_)); }
  /* 009e256c fmul st(1) */ ST(0) = FR(ST(0) * ST(1));
  /* 009e256e fild dword ptr [0x9e302c] */ { const u32 m_ = (u32)(0x9e302cu); FPUSH((double)(s32)M32(m_)); }
  /* 009e2574 fmul st(2) */ ST(0) = FR(ST(0) * ST(2));
  /* 009e2576 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e2579 fld dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e257c fsub st(2) */ ST(0) = FR(ST(0) - ST(2));
  /* 009e257e fmul dword ptr [0x9e3300] */ { const u32 m_ = (u32)(0x9e3300u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e2584 fadd dword ptr [edi] */ { const u32 m_ = (u32)(edi); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e2586 fst dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); }
  /* 009e2589 fadd st(2) */ ST(0) = FR(ST(0) + ST(2));
  /* 009e258b fstp dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e258f fld dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e2592 fsub st(1) */ ST(0) = FR(ST(0) - ST(1));
  /* 009e2594 fmul dword ptr [0x9e3300] */ { const u32 m_ = (u32)(0x9e3300u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e259a fadd dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e259d fst dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); MF32(m_) = (float)ST(0); }
  /* 009e25a1 fadd st(1) */ ST(0) = FR(ST(0) + ST(1));
  /* 009e25a3 fstp dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e25a7 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e25a9 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e25ab fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e25ad mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e25af mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e25b1 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009e25b2 call dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e25b5u; SAVEALL; call_ind(c, t_); RETCHK(0x9e25b5u, 0x9e25b2u); LOADALL; }
  /* 009e25b5 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e25b8:;
  /* 009e25b8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e25b9(CPU *c) {
  NATIVE_HOOK(0x9e25b9u) REGS; LOADALL;
L_009e25b9:;
  /* 009e25b9 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e25bb call 0x4019a0 */ esp -= 4; M32(esp) = 0x9e25c0u; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9e25bbu); RETCHK(0x9e25c0u, 0x9e25bbu); LOADALL;
  /* 009e25c0 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e25c3 mov ecx, dword ptr [eax + 0xc38] */ { const u32 m_ = (u32)(eax + 0xc38u); ecx = (u32)(M32(m_)); }
  /* 009e25c9 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e25cb je 0x9e25e6 */ if (ZF_) goto L_009e25e6;
  /* 009e25cd push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e25d1 push 0x40000014 */ { u32 v_ = 0x40000014u; esp -= 4; M32(esp) = v_; }
  /* 009e25d6 mov eax, esp */ { eax = (u32)(esp); }
  /* 009e25d8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e25d9 mov edx, 8 */ { edx = (u32)(0x8u); }
  /* 009e25de call 0x55f4b0 */ esp -= 4; M32(esp) = 0x9e25e3u; SAVEALL; F_0055f4b0(c); ABI_CHECK(0x55f4b0u, 0x9e25deu); RETCHK(0x9e25e3u, 0x9e25deu); LOADALL;
  /* 009e25e3 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e25e6:;
  /* 009e25e6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_009e3569(CPU *c) {
  NATIVE_HOOK(0x9e3569u) REGS; LOADALL;
L_009e3569:;
  /* 009e3569 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 009e356a mov ebp, esp */ { ebp = (u32)(esp); }
  /* 009e356c sub esp, 0x68 */ { u32 a_ = esp, b_ = 0x68u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e356f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e3570 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e3571 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e3572 mov dword ptr [ebp - 0x24], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(ecx); }
  /* 009e3575 mov dword ptr [ebp - 0x60], eax */ { const u32 m_ = (u32)(ebp + 0xffffffa0u); M32(m_) = (u32)(eax); }
  /* 009e3578 movzx eax, al */ { eax = (u32)((eax & 0xffu)); }
  /* 009e357b imul eax, eax, 0x28 */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x28u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e357e add eax, 0x9c77dc */ { u32 a_ = eax, b_ = 0x9c77dcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3583 mov edi, eax */ { edi = (u32)(eax); }
  /* 009e3585 fld dword ptr [esi] */ { const u32 m_ = (u32)(esi); FPUSH((double)MF32(m_)); }
  /* 009e3587 fistp dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e358a fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e358d fistp dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e3590 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e3592 jg 0x9e35a4 */ if (!(ZF_|LT_)) goto L_009e35a4;
  /* 009e3594 mov edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); edx = (u32)(M32(m_)); }
  /* 009e3597 sub edx, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009e359a cmp edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e359d jge 0x9e35a4 */ if (!LT_) goto L_009e35a4;
  /* 009e359f mov edx, 1 */ { edx = (u32)(0x1u); }
L_009e35a4:;
  /* 009e35a4 mov dword ptr [ebp - 0x28], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(edx); }
  /* 009e35a7 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e35a9 call 0x526830 */ esp -= 4; M32(esp) = 0x9e35aeu; SAVEALL; F_00526830(c); ABI_CHECK(0x526830u, 0x9e35a9u); RETCHK(0x9e35aeu, 0x9e35a9u); LOADALL;
  /* 009e35ae test dword ptr [ebp - 0x60], 0x200 */ { const u32 m_ = (u32)(ebp + 0xffffffa0u); u32 a_ = M32(m_), b_ = 0x200u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e35b5 jne 0x9e35ce */ if (!ZF_) goto L_009e35ce;
  /* 009e35b7 mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 009e35ba fild dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); FPUSH((double)(s32)M32(m_)); }
  /* 009e35bd fstp dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e35c0 fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e35c3 fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e35c6 fidiv dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e35c9 fstp dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e35cc jmp 0x9e35e2 */ goto L_009e35e2;
L_009e35ce:;
  /* 009e35ce mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 009e35d1 mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 009e35d4 mov dword ptr [ebp - 0x2c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(eax); }
  /* 009e35d7 fld dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e35da fsub dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e35dc fdiv dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009e35df fstp dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); MF32(m_) = (float)ST(0); FPOP(); }
L_009e35e2:;
  /* 009e35e2 call dword ptr [0x62e1a4] */ { const u32 m_ = (u32)(0x62e1a4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e35e8u; SAVEALL; call_ind(c, t_); RETCHK(0x9e35e8u, 0x9e35e2u); LOADALL; }
  /* 009e35e8 mov dword ptr [ebp - 0x44], eax */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(eax); }
  /* 009e35eb mov dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(0x0u); }
  /* 009e35f2 test byte ptr [edi], 4 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e35f5 je 0x9e3615 */ if (ZF_) goto L_009e3615;
  /* 009e35f7 movzx ecx, word ptr [edi + 0x18] */ { const u32 m_ = (u32)(edi + 0x18u); ecx = (u32)(M16(m_)); }
  /* 009e35fb test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e35fd je 0x9e3615 */ if (ZF_) goto L_009e3615;
  /* 009e35ff xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3601 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e3601u); eax = q_; edx = r_; }
  /* 009e3603 movzx eax, byte ptr [edi + 0x1a] */ { const u32 m_ = (u32)(edi + 0x1au); eax = (u32)(M8(m_)); }
  /* 009e3607 imul eax, eax, 0xa */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0xau; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e360a cmp edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e360c jae 0x9e3615 */ if (!CF_) goto L_009e3615;
  /* 009e360e mov dword ptr [ebp - 0x48], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(0x1u); }
L_009e3615:;
  /* 009e3615 test byte ptr [edi], 2 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e3618 je 0x9e36ea */ if (ZF_) goto L_009e36ea;
  /* 009e361e mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 009e3621 mov eax, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); eax = (u32)(M32(m_)); }
  /* 009e3624 sub eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3627 mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 009e362a fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e362d fdiv dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009e3630 fstp dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3633 mov dword ptr [ebp - 0x54], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffacu); M32(m_) = (u32)(0x0u); }
L_009e363a:;
  /* 009e363a mov eax, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); eax = (u32)(M32(m_)); }
  /* 009e363d mov cl, byte ptr [edi + 0x21] */ { const u32 m_ = (u32)(edi + 0x21u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e3640 shr eax, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3642 and eax, 0x1ff */ { u32 a_ = eax, b_ = 0x1ffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3647 cmp eax, 0x100 */ { u32 a_ = eax, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e364c jb 0x9e3653 */ if (CF_) goto L_009e3653;
  /* 009e364e xor eax, 0x1ff */ { u32 a_ = eax, b_ = 0x1ffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e3653:;
  /* 009e3653 shr eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3656 movzx edx, byte ptr [edi + 0x1b] */ { const u32 m_ = (u32)(edi + 0x1bu); edx = (u32)(M8(m_)); }
  /* 009e365a add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e365c cmp dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3660 je 0x9e3667 */ if (ZF_) goto L_009e3667;
  /* 009e3662 add eax, 0x96 */ { u32 a_ = eax, b_ = 0x96u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
L_009e3667:;
  /* 009e3667 cmp eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e366c jbe 0x9e3673 */ if ((CF_|ZF_)) goto L_009e3673;
  /* 009e366e mov eax, 0xff */ { eax = (u32)(0xffu); }
L_009e3673:;
  /* 009e3673 shl eax, 0x18 */ { u32 n_ = (24u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3676 mov edx, dword ptr [edi + 0x10] */ { const u32 m_ = (u32)(edi + 0x10u); edx = (u32)(M32(m_)); }
  /* 009e3679 and edx, 0xffffff */ { u32 a_ = edx, b_ = 0xffffffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e367f or eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3681 mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 009e3684 lea eax, [ebp - 0x14] */ eax = (u32)((u32)(ebp + 0xffffffecu));
  /* 009e3687 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e3689 call 0x526840 */ esp -= 4; M32(esp) = 0x9e368eu; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9e3689u); RETCHK(0x9e368eu, 0x9e3689u); LOADALL;
  /* 009e368e mov eax, dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); eax = (u32)(M32(m_)); }
  /* 009e3691 movsx edx, byte ptr [eax*2 + 0x9e4278] */ { const u32 m_ = (u32)(eax * 2u + 0x9e4278u); edx = (u32)((u32)sxt(M8(m_), 1) & 0xffffffffu); }
  /* 009e3699 mov dword ptr [ebp - 0x18], edx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(edx); }
  /* 009e369c fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e369f fadd dword ptr [esi] */ { const u32 m_ = (u32)(esi); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e36a1 fstp dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e36a4 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e36a7 fadd dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e36aa fstp dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e36ad movsx edx, byte ptr [eax*2 + 0x9e4279] */ { const u32 m_ = (u32)(eax * 2u + 0x9e4279u); edx = (u32)((u32)sxt(M8(m_), 1) & 0xffffffffu); }
  /* 009e36b5 mov dword ptr [ebp - 0x18], edx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(edx); }
  /* 009e36b8 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e36bb fadd dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e36be fstp dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e36c1 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e36c4 fadd dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e36c7 fstp dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e36ca push dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e36cd push dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e36d0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e36d2 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e36d4 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e36d5 lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 009e36d8 call 0x500ca0 */ esp -= 4; M32(esp) = 0x9e36ddu; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9e36d8u); RETCHK(0x9e36ddu, 0x9e36d8u); LOADALL;
  /* 009e36dd inc dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e36e0 cmp dword ptr [ebp - 0x54], 8 */ { const u32 m_ = (u32)(ebp + 0xffffffacu); u32 a_ = M32(m_), b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e36e4 jl 0x9e363a */ if (LT_) goto L_009e363a;
L_009e36ea:;
  /* 009e36ea mov eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); eax = (u32)(M32(m_)); }
  /* 009e36ed mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
L_009e36f0:;
  /* 009e36f0 mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 009e36f3 cmp eax, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e36f6 jge 0x9e38a1 */ if (!LT_) goto L_009e38a1;
  /* 009e36fc lea edx, [eax + 2] */ edx = (u32)((u32)(eax + 0x2u));
  /* 009e36ff mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e3701 sub ecx, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e3704 cmp ecx, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3707 jl 0x9e370c */ if (LT_) goto L_009e370c;
  /* 009e3709 mov edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); edx = (u32)(M32(m_)); }
L_009e370c:;
  /* 009e370c cmp edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e370f jle 0x9e3714 */ if ((ZF_|LT_)) goto L_009e3714;
  /* 009e3711 mov edx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); edx = (u32)(M32(m_)); }
L_009e3714:;
  /* 009e3714 mov dword ptr [ebp - 0x34], edx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edx); }
  /* 009e3717 mov dword ptr [ebp - 0x18], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(ecx); }
  /* 009e371a mov dword ptr [ebp - 0x4c], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); M32(m_) = (u32)(0x0u); }
  /* 009e3721 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 009e3723 shl eax, 9 */ { u32 n_ = (9u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3726 cdq */ edx = (u32)((s32)eax >> 31);
  /* 009e3727 idiv dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 q_, r_; SAVEALL; rt_divs(c, edx, eax, M32(m_), &q_, &r_, 0x9e3727u); eax = q_; edx = r_; }
  /* 009e372a mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e372d movzx ecx, byte ptr [edi + 2] */ { const u32 m_ = (u32)(edi + 0x2u); ecx = (u32)(M8(m_)); }
  /* 009e3731 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e3733 add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3735 and eax, 0x1ff */ { u32 a_ = eax, b_ = 0x1ffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e373a cmp eax, 0x100 */ { u32 a_ = eax, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e373f jb 0x9e3746 */ if (CF_) goto L_009e3746;
  /* 009e3741 xor eax, 0x1ff */ { u32 a_ = eax, b_ = 0x1ffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e3746:;
  /* 009e3746 mov dword ptr [ebp - 0x58], eax */ { const u32 m_ = (u32)(ebp + 0xffffffa8u); M32(m_) = (u32)(eax); }
  /* 009e3749 mov dword ptr [ebp - 0x14], 0xff000000 */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(0xff000000u); }
  /* 009e3750 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_009e3752:;
  /* 009e3752 movzx eax, byte ptr [edi + ecx + 8] */ { const u32 m_ = (u32)(edi + ecx + 0x8u); eax = (u32)(M8(m_)); }
  /* 009e3757 movzx edx, byte ptr [edi + ecx + 4] */ { const u32 m_ = (u32)(edi + ecx + 0x4u); edx = (u32)(M8(m_)); }
  /* 009e375c sub eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e375e imul eax, dword ptr [ebp - 0x58] */ { const u32 m_ = (u32)(ebp + 0xffffffa8u); s64 p_ = (s64)(s32)eax * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3762 sar eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3765 add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3767 mov byte ptr [ebp + ecx - 0x14], al */ { const u32 m_ = (u32)(ebp + ecx + 0xffffffecu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 009e376b inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e376c cmp ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e376f jb 0x9e3752 */ if (CF_) goto L_009e3752;
  /* 009e3771 cmp dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3775 je 0x9e379f */ if (ZF_) goto L_009e379f;
  /* 009e3777 mov eax, dword ptr [edi + 0x14] */ { const u32 m_ = (u32)(edi + 0x14u); eax = (u32)(M32(m_)); }
  /* 009e377a or eax, 0xff000000 */ { u32 a_ = eax, b_ = 0xff000000u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e377f mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 009e3782 test byte ptr [edi], 0x20 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e3785 je 0x9e382d */ if (ZF_) goto L_009e382d;
  /* 009e378b mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e378e shr eax, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3790 mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e3793 mov cl, byte ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e3796 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e3798 call 0x9e3af7 */ esp -= 4; M32(esp) = 0x9e379du; SAVEALL; F_009e3af7(c); ABI_CHECK(0x9e3af7u, 0x9e3798u); RETCHK(0x9e379du, 0x9e3798u); LOADALL;
  /* 009e379d jmp 0x9e37cc */ goto L_009e37cc;
L_009e379f:;
  /* 009e379f test byte ptr [edi], 1 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e37a2 je 0x9e37de */ if (ZF_) goto L_009e37de;
  /* 009e37a4 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e37a7 shr eax, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e37a9 mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e37ac mov cl, byte ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e37af shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e37b1 call 0x9e3af7 */ esp -= 4; M32(esp) = 0x9e37b6u; SAVEALL; F_009e3af7(c); ABI_CHECK(0x9e3af7u, 0x9e37b1u); RETCHK(0x9e37b6u, 0x9e37b1u); LOADALL;
  /* 009e37b6 cmp al, byte ptr [edi + 1] */ { const u32 m_ = (u32)(edi + 0x1u); u32 a_ = (eax & 0xffu), b_ = M8(m_); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e37b9 jae 0x9e37de */ if (!CF_) goto L_009e37de;
  /* 009e37bb mov edx, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); edx = (u32)(M32(m_)); }
  /* 009e37be or edx, 0xff000000 */ { u32 a_ = edx, b_ = 0xff000000u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e37c4 mov dword ptr [ebp - 0x14], edx */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(edx); }
  /* 009e37c7 test byte ptr [edi], 0x20 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e37ca je 0x9e382d */ if (ZF_) goto L_009e382d;
L_009e37cc:;
  /* 009e37cc shr eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e37cf xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e37d1 mov ecx, 3 */ { ecx = (u32)(0x3u); }
  /* 009e37d6 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e37d6u); eax = q_; edx = r_; }
  /* 009e37d8 dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009e37d9 mov dword ptr [ebp - 0x4c], edx */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); M32(m_) = (u32)(edx); }
  /* 009e37dc jmp 0x9e382d */ goto L_009e382d;
L_009e37de:;
  /* 009e37de test byte ptr [edi], 0x10 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x10u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e37e1 je 0x9e382d */ if (ZF_) goto L_009e382d;
  /* 009e37e3 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e37e6 shr eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e37e9 mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e37ec mov cl, byte ptr [edi + 0x22] */ { const u32 m_ = (u32)(edi + 0x22u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e37ef add cl, 8 */ { u32 a_ = (ecx & 0xffu), b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 009e37f2 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e37f4 call 0x9e3af7 */ esp -= 4; M32(esp) = 0x9e37f9u; SAVEALL; F_009e3af7(c); ABI_CHECK(0x9e3af7u, 0x9e37f4u); RETCHK(0x9e37f9u, 0x9e37f4u); LOADALL;
  /* 009e37f9 cmp al, 0x40 */ { u32 a_ = (eax & 0xffu), b_ = 0x40u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e37fb jae 0x9e382d */ if (!CF_) goto L_009e382d;
  /* 009e37fd shr eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e3800 mov edx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); edx = (u32)(M32(m_)); }
  /* 009e3803 mov cl, byte ptr [edi + 0x22] */ { const u32 m_ = (u32)(edi + 0x22u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009e3806 shr edx, cl */ { u32 n_ = ((ecx & 0xffu)) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e3808 add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e380a and eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e380f cmp eax, 0x28 */ { u32 a_ = eax, b_ = 0x28u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3812 jae 0x9e381d */ if (!CF_) goto L_009e381d;
  /* 009e3814 mov dword ptr [ebp - 0x14], 0xfffaf4ff */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(0xfffaf4ffu); }
  /* 009e381b jmp 0x9e382d */ goto L_009e382d;
L_009e381d:;
  /* 009e381d cmp eax, 0x5a */ { u32 a_ = eax, b_ = 0x5au; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3820 jae 0x9e382d */ if (!CF_) goto L_009e382d;
  /* 009e3822 mov eax, dword ptr [edi + 0x1c] */ { const u32 m_ = (u32)(edi + 0x1cu); eax = (u32)(M32(m_)); }
  /* 009e3825 or eax, 0xff000000 */ { u32 a_ = eax, b_ = 0xff000000u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e382a mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
L_009e382d:;
  /* 009e382d fild dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); FPUSH((double)(s32)M32(m_)); }
  /* 009e3830 fstp dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3833 fild dword ptr [ebp - 0x4c] */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); FPUSH((double)(s32)M32(m_)); }
  /* 009e3836 fadd dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e3839 fstp dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e383c fild dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); FPUSH((double)(s32)M32(m_)); }
  /* 009e383f fadd dword ptr [0x656d80] */ { const u32 m_ = (u32)(0x656d80u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e3845 fstp dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3848 fild dword ptr [ebp - 0x4c] */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); FPUSH((double)(s32)M32(m_)); }
  /* 009e384b fadd dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e384e fstp dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3851 lea eax, [ebp - 0x14] */ eax = (u32)((u32)(ebp + 0xffffffecu));
  /* 009e3854 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e3856 call 0x526840 */ esp -= 4; M32(esp) = 0x9e385bu; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9e3856u); RETCHK(0x9e385bu, 0x9e3856u); LOADALL;
  /* 009e385b mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 009e385e push dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e3861 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
  /* 009e3864 sub eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3867 mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 009e386a fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e386d fdiv dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009e3870 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e3873 fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3876 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e3878 mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 009e387b sub eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e387e mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 009e3881 fild dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e3884 fdiv dword ptr [ebp - 0x64] */ { const u32 m_ = (u32)(ebp + 0xffffff9cu); ST(0) = FR(ST(0) / (double)MF32(m_)); }
  /* 009e3887 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e388a fstp dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e388d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e388e lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 009e3891 call 0x500ca0 */ esp -= 4; M32(esp) = 0x9e3896u; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9e3891u); RETCHK(0x9e3896u, 0x9e3891u); LOADALL;
  /* 009e3896 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
  /* 009e3899 mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
  /* 009e389c jmp 0x9e36f0 */ goto L_009e36f0;
L_009e38a1:;
  /* 009e38a1 test byte ptr [edi], 8 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e38a4 je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38aa test dword ptr [ebp - 0x60], 0x100 */ { const u32 m_ = (u32)(ebp + 0xffffffa0u); u32 a_ = M32(m_), b_ = 0x100u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38b1 je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38b7 mov ecx, dword ptr [0x9e4274] */ { const u32 m_ = (u32)(0x9e4274u); ecx = (u32)(M32(m_)); }
  /* 009e38bd test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38bf je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38c5 mov ecx, dword ptr [ecx + 0x194] */ { const u32 m_ = (u32)(ecx + 0x194u); ecx = (u32)(M32(m_)); }
  /* 009e38cb test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38cd je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38d3 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009e38d6 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38d8 je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38de mov ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); ecx = (u32)(M32(m_)); }
  /* 009e38e0 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e38e2 je 0x9e3a30 */ if (ZF_) goto L_009e3a30;
  /* 009e38e8 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e38ea call 0x526830 */ esp -= 4; M32(esp) = 0x9e38efu; SAVEALL; F_00526830(c); ABI_CHECK(0x526830u, 0x9e38eau); RETCHK(0x9e38efu, 0x9e38eau); LOADALL;
  /* 009e38ef fld dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); FPUSH((double)MF32(m_)); }
  /* 009e38f2 fistp dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e38f5 fld dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e38f8 fsub dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 009e38fb fistp dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)rt_f2i(c, ST(0), 32, 0); FPOP(); }
  /* 009e38fe mov dword ptr [ebp - 0x54], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffacu); M32(m_) = (u32)(0x0u); }
  /* 009e3905 movzx eax, word ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); eax = (u32)(M16(m_)); }
  /* 009e3909 mov dword ptr [ebp - 0x5c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); M32(m_) = (u32)(eax); }
L_009e390c:;
  /* 009e390c movzx ecx, byte ptr [edi + 3] */ { const u32 m_ = (u32)(edi + 0x3u); ecx = (u32)(M8(m_)); }
  /* 009e3910 cmp dword ptr [ebp - 0x54], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffacu); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3913 jge 0x9e3a30 */ if (!LT_) goto L_009e3a30;
  /* 009e3919 mov eax, dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); eax = (u32)(M32(m_)); }
  /* 009e391c imul eax, dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); s64 p_ = (s64)(s32)eax * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3920 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3922 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e3922u); eax = q_; edx = r_; }
  /* 009e3924 add eax, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3927 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3929 div dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, M32(m_), &q_, &r_, 0x9e3929u); eax = q_; edx = r_; }
  /* 009e392c mov dword ptr [ebp - 0x18], edx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(edx); }
  /* 009e392f mov edx, eax */ { edx = (u32)(eax); }
  /* 009e3931 mov eax, dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); eax = (u32)(M32(m_)); }
  /* 009e3934 add eax, 0x4d */ { u32 a_ = eax, b_ = 0x4du; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3937 call 0x9e3af7 */ esp -= 4; M32(esp) = 0x9e393cu; SAVEALL; F_009e3af7(c); ABI_CHECK(0x9e3af7u, 0x9e3937u); RETCHK(0x9e393cu, 0x9e3937u); LOADALL;
  /* 009e393c mov dword ptr [ebp - 0x4c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffb4u); M32(m_) = (u32)(eax); }
  /* 009e393f xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3941 div dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, M32(m_), &q_, &r_, 0x9e3941u); eax = q_; edx = r_; }
  /* 009e3944 mov dword ptr [ebp - 0x30], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(edx); }
  /* 009e3947 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e394a imul eax, eax, 6 */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x6u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e394d xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e394f div dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, M32(m_), &q_, &r_, 0x9e394fu); eax = q_; edx = r_; }
  /* 009e3952 add eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3955 add eax, dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3958 sub eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e395b mov ecx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); ecx = (u32)(M32(m_)); }
  /* 009e395e sub ecx, 7 */ { u32 a_ = ecx, b_ = 0x7u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e3961 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3963 jle 0x9e3967 */ if ((ZF_|LT_)) goto L_009e3967;
  /* 009e3965 mov eax, ecx */ { eax = (u32)(ecx); }
L_009e3967:;
  /* 009e3967 mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
  /* 009e396a mov eax, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); eax = (u32)(M32(m_)); }
  /* 009e396d add eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e3970 imul eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); s64 p_ = (s64)(s32)eax * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3974 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3976 div dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, M32(m_), &q_, &r_, 0x9e3976u); eax = q_; edx = r_; }
  /* 009e3979 add eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e397c sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e397f mov dword ptr [ebp - 0x48], eax */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(eax); }
  /* 009e3982 mov eax, dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); eax = (u32)(M32(m_)); }
  /* 009e3985 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e3987 mov ecx, 9 */ { ecx = (u32)(0x9u); }
  /* 009e398c div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e398cu); eax = q_; edx = r_; }
  /* 009e398e mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e3990 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 009e3993 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3995 jae 0x9e39a3 */ if (!CF_) goto L_009e39a3;
  /* 009e3997 imul eax, eax, 0xff */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0xffu; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e399d xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e399f div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e399fu); eax = q_; edx = r_; }
  /* 009e39a1 jmp 0x9e39c4 */ goto L_009e39c4;
L_009e39a3:;
  /* 009e39a3 mov ecx, dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); ecx = (u32)(M32(m_)); }
  /* 009e39a6 sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 009e39a8 mov eax, dword ptr [ebp - 0x5c] */ { const u32 m_ = (u32)(ebp + 0xffffffa4u); eax = (u32)(M32(m_)); }
  /* 009e39ab shr eax, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e39ae cmp ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e39b0 jae 0x9e39bf */ if (!CF_) goto L_009e39bf;
  /* 009e39b2 xchg ecx, eax */ { u32 t_ = ecx; ecx = (u32)(eax); eax = (u32)(t_); }
  /* 009e39b3 imul eax, eax, 0xff */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0xffu; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e39b9 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e39bb div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x9e39bbu); eax = q_; edx = r_; }
  /* 009e39bd jmp 0x9e39c4 */ goto L_009e39c4;
L_009e39bf:;
  /* 009e39bf mov eax, 0xff */ { eax = (u32)(0xffu); }
L_009e39c4:;
  /* 009e39c4 shl eax, 0x18 */ { u32 n_ = (24u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009e39c7 mov edx, dword ptr [edi + 0x1c] */ { const u32 m_ = (u32)(edi + 0x1cu); edx = (u32)(M32(m_)); }
  /* 009e39ca and edx, 0xffffff */ { u32 a_ = edx, b_ = 0xffffffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e39d0 test byte ptr [ebp - 0x4b], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffb5u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e39d4 jne 0x9e39e4 */ if (!ZF_) goto L_009e39e4;
  /* 009e39d6 and edx, 0xfefefe */ { u32 a_ = edx, b_ = 0xfefefeu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e39dc shr edx, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e39de add edx, 0x7f7f7f */ { u32 a_ = edx, b_ = 0x7f7f7fu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
L_009e39e4:;
  /* 009e39e4 or eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e39e6 mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 009e39e9 lea eax, [ebp - 0x14] */ eax = (u32)((u32)(ebp + 0xffffffecu));
  /* 009e39ec mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e39ee call 0x526840 */ esp -= 4; M32(esp) = 0x9e39f3u; SAVEALL; F_00526840(c); ABI_CHECK(0x526840u, 0x9e39eeu); RETCHK(0x9e39f3u, 0x9e39eeu); LOADALL;
  /* 009e39f3 fild dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); FPUSH((double)(s32)M32(m_)); }
  /* 009e39f6 fst dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); MF32(m_) = (float)ST(0); }
  /* 009e39f9 fadd dword ptr [0x9e4270] */ { const u32 m_ = (u32)(0x9e4270u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e39ff fstp dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3a02 fild dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); FPUSH((double)(s32)M32(m_)); }
  /* 009e3a05 fst dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); MF32(m_) = (float)ST(0); }
  /* 009e3a08 fadd dword ptr [0x9e4270] */ { const u32 m_ = (u32)(0x9e4270u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e3a0e fstp dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e3a11 push 0x3f800000 */ { u32 v_ = 0x3f800000u; esp -= 4; M32(esp) = v_; }
  /* 009e3a16 push 0x3f800000 */ { u32 v_ = 0x3f800000u; esp -= 4; M32(esp) = v_; }
  /* 009e3a1b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e3a1d push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e3a1f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e3a20 lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 009e3a23 call 0x500ca0 */ esp -= 4; M32(esp) = 0x9e3a28u; SAVEALL; F_00500ca0(c); ABI_CHECK(0x500ca0u, 0x9e3a23u); RETCHK(0x9e3a28u, 0x9e3a23u); LOADALL;
  /* 009e3a28 inc dword ptr [ebp - 0x54] */ { const u32 m_ = (u32)(ebp + 0xffffffacu); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e3a2b jmp 0x9e390c */ goto L_009e390c;
L_009e3a30:;
  /* 009e3a30 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e3a31 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e3a32 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e3a33 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 009e3a35 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 009e3a36 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e3af7(CPU *c) {
  NATIVE_HOOK(0x9e3af7u) REGS; LOADALL;
L_009e3af7:;
  /* 009e3af7 imul eax, eax, 0x9e3779b1 */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x9e3779b1u; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3afd imul edx, edx, 0x85ebca6b */ { s64 p_ = (s64)(s32)edx * (s64)(s32)0x85ebca6bu; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; edx = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3b03 xor eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3b05 mov edx, eax */ { edx = (u32)(eax); }
  /* 009e3b07 shr edx, 0xf */ { u32 n_ = (15u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e3b0a xor eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3b0c imul eax, eax, 0x2c1b3c6d */ { s64 p_ = (s64)(s32)eax * (s64)(s32)0x2c1b3c6du; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; eax = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009e3b12 mov edx, eax */ { edx = (u32)(eax); }
  /* 009e3b14 shr edx, 0xc */ { u32 n_ = (12u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 009e3b17 xor eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3b19 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e3c00(CPU *c) {
  NATIVE_HOOK(0x9e3c00u) REGS; LOADALL;
L_009e3c00:;
  /* 009e3c00 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e3c01 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e3c02 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e3c03 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e3c04 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e3c06 mov ecx, dword ptr [edx + 0x14] */ { const u32 m_ = (u32)(edx + 0x14u); ecx = (u32)(M32(m_)); }
  /* 009e3c09 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e3c0b je 0x9e3c51 */ if (ZF_) goto L_009e3c51;
  /* 009e3c0d cmp ecx, 0x3f */ { u32 a_ = ecx, b_ = 0x3fu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3c10 ja 0x9e3c51 */ if (!(CF_|ZF_)) goto L_009e3c51;
  /* 009e3c12 lea esi, [edx + 4] */ esi = (u32)((u32)(edx + 0x4u));
  /* 009e3c15 cmp dword ptr [edx + 0x18], 0x10 */ { const u32 m_ = (u32)(edx + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3c19 jb 0x9e3c1d */ if (CF_) goto L_009e3c1d;
  /* 009e3c1b mov esi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); esi = (u32)(M32(m_)); }
L_009e3c1d:;
  /* 009e3c1d mov ebx, 0x9e3e40 */ { ebx = (u32)(0x9e3e40u); }
L_009e3c22:;
  /* 009e3c22 cmp ebx, 0x9e3ffe */ { u32 a_ = ebx, b_ = 0x9e3ffeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3c28 jae 0x9e3c4f */ if (!CF_) goto L_009e3c4f;
  /* 009e3c2a movzx eax, byte ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M8(m_)); }
  /* 009e3c2d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e3c2f je 0x9e3c51 */ if (ZF_) goto L_009e3c51;
  /* 009e3c31 movzx edx, byte ptr [ebx + 1] */ { const u32 m_ = (u32)(ebx + 0x1u); edx = (u32)(M8(m_)); }
  /* 009e3c35 lea edi, [ebx + 2] */ edi = (u32)((u32)(ebx + 0x2u));
  /* 009e3c38 lea ebx, [edi + edx] */ ebx = (u32)((u32)(edi + edx));
  /* 009e3c3b cmp edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3c3d jne 0x9e3c22 */ if (!ZF_) goto L_009e3c22;
  /* 009e3c3f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e3c40 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e3c41 repe cmpsb byte ptr [esi], byte ptr es:[edi] */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { u32 a_ = M8(esi), b_ = M8(edi); esi += st_; edi += st_; SETFC(OP_SUB, a_, b_, (a_ - b_) & 0xffu, 1); ecx--; if (!ZF_) break; } }
  /* 009e3c43 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e3c44 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e3c45 jne 0x9e3c22 */ if (!ZF_) goto L_009e3c22;
  /* 009e3c47 cmp eax, dword ptr [0x9c7800] */ { const u32 m_ = (u32)(0x9c7800u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e3c4d jbe 0x9e3c51 */ if ((CF_|ZF_)) goto L_009e3c51;
L_009e3c4f:;
  /* 009e3c4f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_009e3c51:;
  /* 009e3c51 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e3c52 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e3c53 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e3c54 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e3c55 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e499d(CPU *c) {
  NATIVE_HOOK(0x9e499du) REGS; LOADALL;
  goto L_009e499d;
L_004a5010:;
  /* 004a5010 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 004a5011 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 004a5013 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 004a5015 push 0x61b57b */ { u32 v_ = 0x61b57bu; esp -= 4; M32(esp) = v_; }
  /* 004a501a mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 004a5020 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 004a5021 mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 004a5028 sub esp, 0x414 */ { u32 a_ = esp, b_ = 0x414u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 004a502e mov eax, dword ptr [0x683988] */ { const u32 m_ = (u32)(0x683988u); eax = (u32)(M32(m_)); }
  /* 004a5033 mov dword ptr [ebp - 0x10], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 004a5036 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 004a5037 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 004a5039 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 004a503b mov byte ptr [ebp - 0x410], dl */ { const u32 m_ = (u32)(ebp + 0xfffffbf0u); M8(m_) = (u8)((edx & 0xffu)); }
  /* 004a5041 mov ecx, 0xff */ { ecx = (u32)(0xffu); }
  /* 004a5046 lea edi, [ebp - 0x40f] */ edi = (u32)((u32)(ebp + 0xfffffbf1u));
  /* 004a504c rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 004a504e stosw word ptr es:[edi], ax */ { u32 st_ = c->df ? (u32)-2 : 2u; M16(edi) = (u16)(eax & 0xffffu); edi += st_; }
  /* 004a5050 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 004a5051 lea eax, [ebp - 0x420] */ eax = (u32)((u32)(ebp + 0xfffffbe0u));
  /* 004a5057 call 0x5680c0 */ esp -= 4; M32(esp) = 0x4a505cu; SAVEALL; F_005680c0(c); ABI_CHECK(0x5680c0u, 0x4a5057u); RETCHK(0x4a505cu, 0x4a5057u); LOADALL;
  /* 004a505c mov dword ptr [ebp - 4], edx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edx); }
  /* 004a505f mov edx, 0x400 */ { edx = (u32)(0x400u); }
  /* 004a5064 lea ecx, [ebp - 0x410] */ ecx = (u32)((u32)(ebp + 0xfffffbf0u));
  /* 004a506a call 0x568120 */ esp -= 4; M32(esp) = 0x4a506fu; SAVEALL; F_00568120(c); ABI_CHECK(0x568120u, 0x4a506au); RETCHK(0x4a506fu, 0x4a506au); LOADALL;
  /* 004a506f push 0x10000108 */ { u32 v_ = 0x10000108u; esp -= 4; M32(esp) = v_; }
  /* 004a5074 call 0x5681f0 */ esp -= 4; M32(esp) = 0x4a5079u; SAVEALL; F_005681f0(c); ABI_CHECK(0x5681f0u, 0x4a5074u); RETCHK(0x4a5079u, 0x4a5074u); LOADALL;
  /* 004a5079 push 0x3130 */ { u32 v_ = 0x3130u; esp -= 4; M32(esp) = v_; }
  /* 004a507e lea eax, [ebp - 0x420] */ eax = (u32)((u32)(ebp + 0xfffffbe0u));
  /* 004a5084 call 0x5681f0 */ esp -= 4; M32(esp) = 0x4a5089u; SAVEALL; F_005681f0(c); ABI_CHECK(0x5681f0u, 0x4a5084u); RETCHK(0x4a5089u, 0x4a5084u); LOADALL;
  /* 004a5089 jmp 0x9e4a36 */ goto L_009e4a36;
L_004a508f:;
  /* 004a508f call 0x464860 */ esp -= 4; M32(esp) = 0x4a5094u; SAVEALL; F_00464860(c); ABI_CHECK(0x464860u, 0x4a508fu); RETCHK(0x4a5094u, 0x4a508fu); LOADALL;
  /* 004a5094 mov edx, eax */ { edx = (u32)(eax); }
  /* 004a5096 lea eax, [ebp - 0x420] */ eax = (u32)((u32)(ebp + 0xfffffbe0u));
  /* 004a509c call 0x4648e0 */ esp -= 4; M32(esp) = 0x4a50a1u; SAVEALL; F_004648e0(c); ABI_CHECK(0x4648e0u, 0x4a509cu); RETCHK(0x4a50a1u, 0x4a509cu); LOADALL;
  /* 004a50a1 mov ecx, dword ptr [0x9b887c] */ { const u32 m_ = (u32)(0x9b887cu); ecx = (u32)(M32(m_)); }
  /* 004a50a7 push 0x3e8 */ { u32 v_ = 0x3e8u; esp -= 4; M32(esp) = v_; }
  /* 004a50ac push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 004a50ad call 0x565810 */ esp -= 4; M32(esp) = 0x4a50b2u; SAVEALL; F_00565810(c); ABI_CHECK(0x565810u, 0x4a50adu); RETCHK(0x4a50b2u, 0x4a50adu); LOADALL;
  /* 004a50b2 mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 004a50b5 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 004a50bc mov ecx, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); ecx = (u32)(M32(m_)); }
  /* 004a50bf pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 004a50c0 call 0x61af31 */ esp -= 4; M32(esp) = 0x4a50c5u; SAVEALL; F_0061af31(c); ABI_CHECK(0x61af31u, 0x4a50c0u); RETCHK(0x4a50c5u, 0x4a50c0u); LOADALL;
  /* 004a50c5 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 004a50c7 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 004a50c8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e499d:;
  /* 009e499d cmp dword ptr [0x9e4800], 0 */ { const u32 m_ = (u32)(0x9e4800u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e49a4 jne 0x4a5010 */ if (!ZF_) goto L_004a5010;
  /* 009e49aa pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e49ab mov eax, dword ptr [ebx + 0x11c] */ { const u32 m_ = (u32)(ebx + 0x11cu); eax = (u32)(M32(m_)); }
  /* 009e49b1 mov dword ptr [0x9e4804], eax */ { const u32 m_ = (u32)(0x9e4804u); M32(m_) = (u32)(eax); }
  /* 009e49b6 mov esi, 0x9e4840 */ { esi = (u32)(0x9e4840u); }
  /* 009e49bb call 0x9e4bad */ esp -= 4; M32(esp) = 0x9e49c0u; SAVEALL; F_009e4bad(c); ABI_CHECK(0x9e4badu, 0x9e49bbu); RETCHK(0x9e49c0u, 0x9e49bbu); LOADALL;
  /* 009e49c0 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e49c2 je 0x9e49d0 */ if (ZF_) goto L_009e49d0;
  /* 009e49c4 mov edx, 1 */ { edx = (u32)(0x1u); }
  /* 009e49c9 call 0x9e4be0 */ esp -= 4; M32(esp) = 0x9e49ceu; SAVEALL; F_009e4be0(c); ABI_CHECK(0x9e4be0u, 0x9e49c9u); RETCHK(0x9e49ceu, 0x9e49c9u); LOADALL;
  /* 009e49ce popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e49cf ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e49d0:;
  /* 009e49d0 mov dword ptr [0x9e4800], 3 */ { const u32 m_ = (u32)(0x9e4800u); M32(m_) = (u32)(0x3u); }
  /* 009e49da popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e49db jmp 0x4a5010 */ goto L_004a5010;
L_009e4a36:;
  /* 009e4a36 push dword ptr [0x9e4800] */ { const u32 m_ = (u32)(0x9e4800u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e4a3c lea eax, [ebp - 0x420] */ eax = (u32)((u32)(ebp + 0xfffffbe0u));
  /* 009e4a42 call 0x5681f0 */ esp -= 4; M32(esp) = 0x9e4a47u; SAVEALL; F_005681f0(c); ABI_CHECK(0x5681f0u, 0x9e4a42u); RETCHK(0x9e4a47u, 0x9e4a42u); LOADALL;
  /* 009e4a47 lea eax, [ebp - 0x420] */ eax = (u32)((u32)(ebp + 0xfffffbe0u));
  /* 009e4a4d jmp 0x4a508f */ goto L_004a508f;
}

void F_009e49e0(CPU *c) {
  NATIVE_HOOK(0x9e49e0u) REGS; LOADALL;
L_009e49e0:;
  /* 009e49e0 mov dword ptr [0x9e4800], 0 */ { const u32 m_ = (u32)(0x9e4800u); M32(m_) = (u32)(0x0u); }
  /* 009e49ea mov dword ptr [0x9e4808], 1 */ { const u32 m_ = (u32)(0x9e4808u); M32(m_) = (u32)(0x1u); }
  /* 009e49f4 jmp 0x4a2730 */ SAVEALL; F_004a2730(c); return;
}

void F_009e49f9(CPU *c) {
  NATIVE_HOOK(0x9e49f9u) REGS; LOADALL;
  goto L_009e49f9;
L_004a2b90:;
  /* 004a2b90 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 004a2b91 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 004a2b93 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 004a2b96 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 004a2b97 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 004a2b99 mov ecx, dword ptr [esi + 0x12c] */ { const u32 m_ = (u32)(esi + 0x12cu); ecx = (u32)(M32(m_)); }
  /* 004a2b9f mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004a2ba1 call dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4a2ba4u; SAVEALL; call_ind(c, t_); RETCHK(0x4a2ba4u, 0x4a2ba1u); LOADALL; }
  /* 004a2ba4 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004a2ba6 je 0x4a2c10 */ if (ZF_) goto L_004a2c10;
  /* 004a2ba8 fld dword ptr [esi + 0x1a8] */ { const u32 m_ = (u32)(esi + 0x1a8u); FPUSH((double)MF32(m_)); }
  /* 004a2bae fsub dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ST(0) = FR(ST(0) - (double)MF32(m_)); }
  /* 004a2bb1 fst dword ptr [esi + 0x1a8] */ { const u32 m_ = (u32)(esi + 0x1a8u); MF32(m_) = (float)ST(0); }
  /* 004a2bb7 fcomp dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); FPOP(); }
  /* 004a2bbd fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004a2bbf test ah, 0x41 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x41u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004a2bc2 jne 0x4a2bfc */ if (!ZF_) goto L_004a2bfc;
  /* 004a2bc4 mov ecx, dword ptr [esi + 0x1a0] */ { const u32 m_ = (u32)(esi + 0x1a0u); ecx = (u32)(M32(m_)); }
  /* 004a2bca mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004a2bcc lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004a2bcf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 004a2bd0 call dword ptr [edx + 0x18] */ { const u32 m_ = (u32)(edx + 0x18u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4a2bd3u; SAVEALL; call_ind(c, t_); RETCHK(0x4a2bd3u, 0x4a2bd0u); LOADALL; }
  /* 004a2bd3 fld dword ptr [esi + 0x1a4] */ { const u32 m_ = (u32)(esi + 0x1a4u); FPUSH((double)MF32(m_)); }
  /* 004a2bd9 fmul dword ptr [esi + 0x1a8] */ { const u32 m_ = (u32)(esi + 0x1a8u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 004a2bdf mov ecx, dword ptr [esi + 0x1a0] */ { const u32 m_ = (u32)(esi + 0x1a0u); ecx = (u32)(M32(m_)); }
  /* 004a2be5 lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 004a2be8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 004a2be9 fmul dword ptr [0x656de0] */ { const u32 m_ = (u32)(0x656de0u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 004a2bef fadd dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 004a2bf2 fstp dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 004a2bf5 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004a2bf7 call dword ptr [edx + 0x1c] */ { const u32 m_ = (u32)(edx + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4a2bfau; SAVEALL; call_ind(c, t_); RETCHK(0x4a2bfau, 0x4a2bf7u); LOADALL; }
  /* 004a2bfa jmp 0x4a2c10 */ goto L_004a2c10;
L_004a2bfc:;
  /* 004a2bfc push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 004a2bfe call 0x4a4dc0 */ esp -= 4; M32(esp) = 0x4a2c03u; SAVEALL; F_004a4dc0(c); ABI_CHECK(0x4a4dc0u, 0x4a2bfeu); RETCHK(0x4a2c03u, 0x4a2bfeu); LOADALL;
  /* 004a2c03 mov ecx, dword ptr [esi + 0x12c] */ { const u32 m_ = (u32)(esi + 0x12cu); ecx = (u32)(M32(m_)); }
  /* 004a2c09 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004a2c0b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 004a2c0d call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4a2c10u; SAVEALL; call_ind(c, t_); RETCHK(0x4a2c10u, 0x4a2c0du); LOADALL; }
L_004a2c10:;
  /* 004a2c10 mov al, byte ptr [esi + 0x19c] */ { const u32 m_ = (u32)(esi + 0x19cu); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 004a2c16 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004a2c18 je 0x4a2c62 */ if (ZF_) goto L_004a2c62;
  /* 004a2c1a mov ecx, dword ptr [esi + 0x130] */ { const u32 m_ = (u32)(esi + 0x130u); ecx = (u32)(M32(m_)); }
  /* 004a2c20 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 004a2c22 call dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4a2c25u; SAVEALL; call_ind(c, t_); RETCHK(0x4a2c25u, 0x4a2c22u); LOADALL; }
  /* 004a2c25 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004a2c27 je 0x4a2c62 */ if (ZF_) goto L_004a2c62;
  /* 004a2c29 mov eax, dword ptr [esi + 0xd8] */ { const u32 m_ = (u32)(esi + 0xd8u); eax = (u32)(M32(m_)); }
  /* 004a2c2f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 004a2c31 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 004a2c32 jne 0x4a2c38 */ if (!ZF_) goto L_004a2c38;
  /* 004a2c34 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 004a2c36 jmp 0x4a2c43 */ goto L_004a2c43;
L_004a2c38:;
  /* 004a2c38 mov edi, dword ptr [esi + 0xdc] */ { const u32 m_ = (u32)(esi + 0xdcu); edi = (u32)(M32(m_)); }
  /* 004a2c3e sub edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 004a2c40 sar edi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = edi; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edi = (u32)(r_); } }
L_004a2c43:;
  /* 004a2c43 call 0x5fe9d4 */ esp -= 4; M32(esp) = 0x4a2c48u; SAVEALL; F_005fe9d4(c); ABI_CHECK(0x5fe9d4u, 0x4a2c43u); RETCHK(0x4a2c48u, 0x4a2c43u); LOADALL;
  /* 004a2c48 cdq */ edx = (u32)((s32)eax >> 31);
  /* 004a2c49 idiv edi */ { u32 q_, r_; SAVEALL; rt_divs(c, edx, eax, edi, &q_, &r_, 0x4a2c49u); eax = q_; edx = r_; }
  /* 004a2c4b mov ecx, dword ptr [esi + 0xd8] */ { const u32 m_ = (u32)(esi + 0xd8u); ecx = (u32)(M32(m_)); }
  /* 004a2c51 lea eax, [ecx + edx*4] */ eax = (u32)((u32)(ecx + edx * 4u));
  /* 004a2c54 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 004a2c56 mov eax, dword ptr [esi + 0x198] */ { const u32 m_ = (u32)(esi + 0x198u); eax = (u32)(M32(m_)); }
  /* 004a2c5c call 0x5366d0 */ esp -= 4; M32(esp) = 0x4a2c61u; SAVEALL; F_005366d0(c); ABI_CHECK(0x5366d0u, 0x4a2c5cu); RETCHK(0x4a2c61u, 0x4a2c5cu); LOADALL;
  /* 004a2c61 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_004a2c62:;
  /* 004a2c62 mov ecx, dword ptr [esi + 0x134] */ { const u32 m_ = (u32)(esi + 0x134u); ecx = (u32)(M32(m_)); }
  /* 004a2c68 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 004a2c6a call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4a2c6du; SAVEALL; call_ind(c, t_); RETCHK(0x4a2c6du, 0x4a2c6au); LOADALL; }
  /* 004a2c6d test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004a2c6f je 0x4a2cc7 */ if (ZF_) goto L_004a2cc7;
  /* 004a2c71 fld dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); FPUSH((double)MF32(m_)); }
  /* 004a2c74 fmul dword ptr [0x6570a0] */ { const u32 m_ = (u32)(0x6570a0u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 004a2c7a fsubr dword ptr [esi + 0x1b8] */ { const u32 m_ = (u32)(esi + 0x1b8u); ST(0) = FR((double)MF32(m_) - ST(0)); }
  /* 004a2c80 fcom dword ptr [0x656d88] */ { const u32 m_ = (u32)(0x656d88u); c->fsw = fcom_sw(c->fsw, ST(0), (double)MF32(m_)); }
  /* 004a2c86 fst dword ptr [esi + 0x1b8] */ { const u32 m_ = (u32)(esi + 0x1b8u); MF32(m_) = (float)ST(0); }
  /* 004a2c8c fnstsw ax */ eax = (eax & 0xffff0000u) | (FSW_ & 0xffffu);
  /* 004a2c8e test ah, 5 */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 004a2c91 jp 0x4a2cb5 */ if (PF_) goto L_004a2cb5;
  /* 004a2c93 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 004a2c95 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 004a2c97 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 004a2c99 push 0x3003 */ { u32 v_ = 0x3003u; esp -= 4; M32(esp) = v_; }
  /* 004a2c9e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 004a2ca0 call dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x4a2ca3u; SAVEALL; call_ind(c, t_); RETCHK(0x4a2ca3u, 0x4a2ca0u); LOADALL; }
  /* 004a2ca3 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 004a2ca6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 004a2ca7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 004a2ca9 call 0x54bc40 */ esp -= 4; M32(esp) = 0x4a2caeu; SAVEALL; F_0054bc40(c); ABI_CHECK(0x54bc40u, 0x4a2ca9u); RETCHK(0x4a2caeu, 0x4a2ca9u); LOADALL;
  /* 004a2cae pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 004a2caf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 004a2cb1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 004a2cb2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_004a2cb5:;
  /* 004a2cb5 call 0x61b154 */ esp -= 4; M32(esp) = 0x4a2cbau; SAVEALL; F_0061b154(c); ABI_CHECK(0x61b154u, 0x4a2cb5u); RETCHK(0x4a2cbau, 0x4a2cb5u); LOADALL;
  /* 004a2cba mov ecx, eax */ { ecx = (u32)(eax); }
  /* 004a2cbc mov eax, dword ptr [esi + 0x1b4] */ { const u32 m_ = (u32)(esi + 0x1b4u); eax = (u32)(M32(m_)); }
  /* 004a2cc2 call 0x5366d0 */ esp -= 4; M32(esp) = 0x4a2cc7u; SAVEALL; F_005366d0(c); ABI_CHECK(0x5366d0u, 0x4a2cc2u); RETCHK(0x4a2cc7u, 0x4a2cc2u); LOADALL;
L_004a2cc7:;
  /* 004a2cc7 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 004a2cca push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 004a2ccb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 004a2ccd call 0x54bc40 */ esp -= 4; M32(esp) = 0x4a2cd2u; SAVEALL; F_0054bc40(c); ABI_CHECK(0x54bc40u, 0x4a2ccdu); RETCHK(0x4a2cd2u, 0x4a2ccdu); LOADALL;
  /* 004a2cd2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 004a2cd3 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 004a2cd5 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 004a2cd6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_009e49f9:;
  /* 009e49f9 cmp dword ptr [0x9e4808], 0 */ { const u32 m_ = (u32)(0x9e4808u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e4a00 je 0x9e4a31 */ if (ZF_) goto L_009e4a31;
  /* 009e4a02 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e4a03 mov eax, dword ptr [ecx + 0x11c] */ { const u32 m_ = (u32)(ecx + 0x11cu); eax = (u32)(M32(m_)); }
  /* 009e4a09 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e4a0b je 0x9e4a30 */ if (ZF_) goto L_009e4a30;
  /* 009e4a0d mov dword ptr [0x9e4808], 0 */ { const u32 m_ = (u32)(0x9e4808u); M32(m_) = (u32)(0x0u); }
  /* 009e4a17 mov dword ptr [0x9e4804], eax */ { const u32 m_ = (u32)(0x9e4804u); M32(m_) = (u32)(eax); }
  /* 009e4a1c mov esi, 0x9e4840 */ { esi = (u32)(0x9e4840u); }
  /* 009e4a21 call 0x9e4bad */ esp -= 4; M32(esp) = 0x9e4a26u; SAVEALL; F_009e4bad(c); ABI_CHECK(0x9e4badu, 0x9e4a21u); RETCHK(0x9e4a26u, 0x9e4a21u); LOADALL;
  /* 009e4a26 mov edx, 1 */ { edx = (u32)(0x1u); }
  /* 009e4a2b call 0x9e4be0 */ esp -= 4; M32(esp) = 0x9e4a30u; SAVEALL; F_009e4be0(c); ABI_CHECK(0x9e4be0u, 0x9e4a2bu); RETCHK(0x9e4a30u, 0x9e4a2bu); LOADALL;
L_009e4a30:;
  /* 009e4a30 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
L_009e4a31:;
  /* 009e4a31 jmp 0x4a2b90 */ goto L_004a2b90;
}

void F_009e4b92(CPU *c) {
  NATIVE_HOOK(0x9e4b92u) REGS; LOADALL;
L_009e4b92:;
  /* 009e4b92 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e4b93 push dword ptr [0x9e4f40] */ { const u32 m_ = (u32)(0x9e4f40u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009e4b99 push 0x643534 */ { u32 v_ = 0x643534u; esp -= 4; M32(esp) = v_; }
  /* 009e4b9e push 0x9e4f50 */ { u32 v_ = 0x9e4f50u; esp -= 4; M32(esp) = v_; }
  /* 009e4ba3 call 0x5fe9aa */ esp -= 4; M32(esp) = 0x9e4ba8u; SAVEALL; F_005fe9aa(c); ABI_CHECK(0x5fe9aau, 0x9e4ba3u); RETCHK(0x9e4ba8u, 0x9e4ba3u); LOADALL;
  /* 009e4ba8 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e4bab popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e4bac ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e4bad(CPU *c) {
  NATIVE_HOOK(0x9e4badu) REGS; LOADALL;
L_009e4bad:;
  /* 009e4bad xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e4baf cmp dword ptr [0x9e4804], 0 */ { const u32 m_ = (u32)(0x9e4804u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e4bb6 je 0x9e4bdf */ if (ZF_) goto L_009e4bdf;
  /* 009e4bb8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e4bb9 mov ecx, 0x9e4810 */ { ecx = (u32)(0x9e4810u); }
  /* 009e4bbe call 0x403060 */ esp -= 4; M32(esp) = 0x9e4bc3u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e4bbeu); RETCHK(0x9e4bc3u, 0x9e4bbeu); LOADALL;
  /* 009e4bc3 push 0x9e4810 */ { u32 v_ = 0x9e4810u; esp -= 4; M32(esp) = v_; }
  /* 009e4bc8 mov ecx, dword ptr [0x9e4804] */ { const u32 m_ = (u32)(0x9e4804u); ecx = (u32)(M32(m_)); }
  /* 009e4bce call 0x5075d0 */ esp -= 4; M32(esp) = 0x9e4bd3u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9e4bceu); RETCHK(0x9e4bd3u, 0x9e4bceu); LOADALL;
  /* 009e4bd3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e4bd4 mov ecx, 0x9e4810 */ { ecx = (u32)(0x9e4810u); }
  /* 009e4bd9 call 0x43ee60 */ esp -= 4; M32(esp) = 0x9e4bdeu; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9e4bd9u); RETCHK(0x9e4bdeu, 0x9e4bd9u); LOADALL;
  /* 009e4bde pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
L_009e4bdf:;
  /* 009e4bdf ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e4be0(CPU *c) {
  NATIVE_HOOK(0x9e4be0u) REGS; LOADALL;
L_009e4be0:;
  /* 009e4be0 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e4be2 je 0x9e4bec */ if (ZF_) goto L_009e4bec;
  /* 009e4be4 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e4be6 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e4be7 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e4be9 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e4becu; SAVEALL; call_ind(c, t_); RETCHK(0x9e4becu, 0x9e4be9u); LOADALL; }
L_009e4bec:;
  /* 009e4bec ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5100(CPU *c) {
  NATIVE_HOOK(0x9e5100u) REGS; LOADALL;
L_009e5100:;
  /* 009e5100 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e5101 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e5103 call 0x4019a0 */ esp -= 4; M32(esp) = 0x9e5108u; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9e5103u); RETCHK(0x9e5108u, 0x9e5103u); LOADALL;
  /* 009e5108 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e510b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e510c cmp dword ptr [eax + 0xc38], 0 */ { const u32 m_ = (u32)(eax + 0xc38u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5113 je 0x9e5120 */ if (ZF_) goto L_009e5120;
  /* 009e5115 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e5116 mov edx, 8 */ { edx = (u32)(0x8u); }
  /* 009e511b call 0x55f4b0 */ esp -= 4; M32(esp) = 0x9e5120u; SAVEALL; F_0055f4b0(c); ABI_CHECK(0x55f4b0u, 0x9e511bu); RETCHK(0x9e5120u, 0x9e511bu); LOADALL;
L_009e5120:;
  /* 009e5120 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5121(CPU *c) {
  NATIVE_HOOK(0x9e5121u) REGS; LOADALL;
  goto L_009e5121;
L_009c5040:;
  /* 009c5040 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009c5041 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009c5047 cmp dword ptr [esi], 0x4000000d */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x4000000du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c504d jne 0x9c5150 */ if (!ZF_) goto L_009c5150;
  /* 009c5053 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009c5056 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5059 ja 0x9c5150 */ if (!(CF_|ZF_)) goto L_009c5150;
  /* 009c505f mov ebx, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ebx = (u32)(M32(m_)); }
  /* 009c5062 cmp ebx, 0x3e8 */ { u32 a_ = ebx, b_ = 0x3e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c5068 jae 0x9c5150 */ if (!CF_) goto L_009c5150;
  /* 009c506e mov ecx, dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); ecx = (u32)(M32(m_)); }
  /* 009c5071 mov edx, 0x3e8 */ { edx = (u32)(0x3e8u); }
  /* 009c5076 sub edx, ebx */ { u32 a_ = edx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009c5078 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c507a jbe 0x9c507e */ if ((CF_|ZF_)) goto L_009c507e;
  /* 009c507c mov ecx, edx */ { ecx = (u32)(edx); }
L_009c507e:;
  /* 009c507e mov dword ptr [0x9c7010], ecx */ { const u32 m_ = (u32)(0x9c7010u); M32(m_) = (u32)(ecx); }
  /* 009c5084 mov dword ptr [0x9c7014], eax */ { const u32 m_ = (u32)(0x9c7014u); M32(m_) = (u32)(eax); }
  /* 009c5089 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c508b jne 0x9c50c3 */ if (!ZF_) goto L_009c50c3;
  /* 009c508d mov edi, dword ptr [eax*4 + 0x9c5000] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5000u); edi = (u32)(M32(m_)); }
  /* 009c5094 mov ecx, dword ptr [eax*4 + 0x9c5010] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5010u); ecx = (u32)(M32(m_)); }
  /* 009c509b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009c509d rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 009c509f mov eax, dword ptr [0x9c7014] */ { const u32 m_ = (u32)(0x9c7014u); eax = (u32)(M32(m_)); }
  /* 009c50a4 cmp eax, 0 */ { u32 a_ = eax, b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c50a7 je 0x9c50b5 */ if (ZF_) goto L_009c50b5;
  /* 009c50a9 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c50ac jne 0x9c50c3 */ if (!ZF_) goto L_009c50c3;
  /* 009c50ae mov edi, 0x9da000 */ { edi = (u32)(0x9da000u); }
  /* 009c50b3 jmp 0x9c50ba */ goto L_009c50ba;
L_009c50b5:;
  /* 009c50b5 mov edi, 0x9d7000 */ { edi = (u32)(0x9d7000u); }
L_009c50ba:;
  /* 009c50ba mov ecx, 0xc00 */ { ecx = (u32)(0xc00u); }
  /* 009c50bf xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009c50c1 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
L_009c50c3:;
  /* 009c50c3 mov eax, dword ptr [0x9c7014] */ { const u32 m_ = (u32)(0x9c7014u); eax = (u32)(M32(m_)); }
  /* 009c50c8 lea esi, [esi + 0x14] */ esi = (u32)((u32)(esi + 0x14u));
  /* 009c50cb mov ecx, dword ptr [0x9c7010] */ { const u32 m_ = (u32)(0x9c7010u); ecx = (u32)(M32(m_)); }
L_009c50d1:;
  /* 009c50d1 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009c50d3 je 0x9c5149 */ if (ZF_) goto L_009c5149;
  /* 009c50d5 mov edx, dword ptr [eax*4 + 0x9c5020] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5020u); edx = (u32)(M32(m_)); }
  /* 009c50dc mov edi, ebx */ { edi = (u32)(ebx); }
  /* 009c50de imul edi, dword ptr [eax*4 + 0x9c5030] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5030u); s64 p_ = (s64)(s32)edi * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; edi = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 009c50e6 add edi, dword ptr [eax*4 + 0x9c5000] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5000u); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 009c50ed push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009c50ee mov ecx, edx */ { ecx = (u32)(edx); }
  /* 009c50f0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009c50f1 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009c50f3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009c50f4 cmp eax, 0 */ { u32 a_ = eax, b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c50f7 jne 0x9c5118 */ if (!ZF_) goto L_009c5118;
  /* 009c50f9 mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 009c50fb mov dword ptr [ebx*4 + 0x9d7000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9d7000u); M32(m_) = (u32)(edx); }
  /* 009c5102 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 009c5105 mov dword ptr [ebx*4 + 0x9d8000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9d8000u); M32(m_) = (u32)(edx); }
  /* 009c510c mov edx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); edx = (u32)(M32(m_)); }
  /* 009c510f mov dword ptr [ebx*4 + 0x9d9000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9d9000u); M32(m_) = (u32)(edx); }
  /* 009c5116 jmp 0x9c513a */ goto L_009c513a;
L_009c5118:;
  /* 009c5118 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009c511b jne 0x9c513a */ if (!ZF_) goto L_009c513a;
  /* 009c511d mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 009c511f mov dword ptr [ebx*4 + 0x9da000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9da000u); M32(m_) = (u32)(edx); }
  /* 009c5126 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 009c5129 mov dword ptr [ebx*4 + 0x9db000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9db000u); M32(m_) = (u32)(edx); }
  /* 009c5130 mov edx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); edx = (u32)(M32(m_)); }
  /* 009c5133 mov dword ptr [ebx*4 + 0x9dc000], edx */ { const u32 m_ = (u32)(ebx * 4u + 0x9dc000u); M32(m_) = (u32)(edx); }
L_009c513a:;
  /* 009c513a mov edx, dword ptr [eax*4 + 0x9c5020] */ { const u32 m_ = (u32)(eax * 4u + 0x9c5020u); edx = (u32)(M32(m_)); }
  /* 009c5141 lea esi, [esi + edx*4] */ esi = (u32)((u32)(esi + edx * 4u));
  /* 009c5144 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009c5145 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009c5146 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009c5147 jmp 0x9c50d1 */ goto L_009c50d1;
L_009c5149:;
  /* 009c5149 mov byte ptr [eax + 0x9c7000], 1 */ { const u32 m_ = (u32)(eax + 0x9c7000u); M8(m_) = (u8)(0x1u); }
L_009c5150:;
  /* 009c5150 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009c5151 jmp 0x4647c0 */ SAVEALL; F_004647c0(c); return;
L_009de180:;
  /* 009de180 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009de181 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009de187 cmp dword ptr [esi], 0x40000011 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x40000011u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de18d jne 0x9de199 */ if (!ZF_) goto L_009de199;
  /* 009de18f mov al, byte ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 009de192 mov byte ptr [0x9c7104], al */ { const u32 m_ = (u32)(0x9c7104u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 009de197 jmp 0x9de1f1 */ goto L_009de1f1;
L_009de199:;
  /* 009de199 cmp dword ptr [esi], 0x40000010 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x40000010u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de19f jne 0x9de1f1 */ if (!ZF_) goto L_009de1f1;
  /* 009de1a1 mov ebx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ebx = (u32)(M32(m_)); }
  /* 009de1a4 cmp ebx, 0x44c */ { u32 a_ = ebx, b_ = 0x44cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de1aa jae 0x9de1f1 */ if (!CF_) goto L_009de1f1;
  /* 009de1ac mov ecx, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ecx = (u32)(M32(m_)); }
  /* 009de1af mov edx, 0x44c */ { edx = (u32)(0x44cu); }
  /* 009de1b4 sub edx, ebx */ { u32 a_ = edx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 009de1b6 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de1b8 jbe 0x9de1bc */ if ((CF_|ZF_)) goto L_009de1bc;
  /* 009de1ba mov ecx, edx */ { ecx = (u32)(edx); }
L_009de1bc:;
  /* 009de1bc mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 009de1bf cmp eax, 0x44c */ { u32 a_ = eax, b_ = 0x44cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009de1c4 jbe 0x9de1cb */ if ((CF_|ZF_)) goto L_009de1cb;
  /* 009de1c6 mov eax, 0x44c */ { eax = (u32)(0x44cu); }
L_009de1cb:;
  /* 009de1cb mov dword ptr [0x9df000], eax */ { const u32 m_ = (u32)(0x9df000u); M32(m_) = (u32)(eax); }
  /* 009de1d0 lea esi, [esi + 0x10] */ esi = (u32)((u32)(esi + 0x10u));
L_009de1d3:;
  /* 009de1d3 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009de1d5 je 0x9de1f1 */ if (ZF_) goto L_009de1f1;
  /* 009de1d7 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009de1d9 mov word ptr [ebx*2 + 0x9df004], ax */ { const u32 m_ = (u32)(ebx * 2u + 0x9df004u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 009de1e1 shr eax, 0x10 */ { u32 n_ = (16u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 009de1e4 mov byte ptr [ebx + 0x9df89c], al */ { const u32 m_ = (u32)(ebx + 0x9df89cu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 009de1ea add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009de1ed inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009de1ee dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 009de1ef jmp 0x9de1d3 */ goto L_009de1d3;
L_009de1f1:;
  /* 009de1f1 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009de1f2 jmp 0x9c5040 */ goto L_009c5040;
L_009e2000:;
  /* 009e2000 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e2001 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009e2007 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2009 je 0x9e207e */ if (ZF_) goto L_009e207e;
  /* 009e200b cmp dword ptr [esi], 0x40000014 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x40000014u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2011 jne 0x9e207e */ if (!ZF_) goto L_009e207e;
  /* 009e2013 mov edi, 0x9e3100 */ { edi = (u32)(0x9e3100u); }
  /* 009e2018 mov ecx, 0x43 */ { ecx = (u32)(0x43u); }
  /* 009e201d cld */ c->df = 0;
  /* 009e201e rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e2020 mov byte ptr [0x9e3203], 0 */ { const u32 m_ = (u32)(0x9e3203u); M8(m_) = (u8)(0x0u); }
  /* 009e2027 mov dword ptr [0x9e3014], 1 */ { const u32 m_ = (u32)(0x9e3014u); M32(m_) = (u32)(0x1u); }
  /* 009e2031 cmp dword ptr [0x9e3204], 0 */ { const u32 m_ = (u32)(0x9e3204u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2038 je 0x9e2044 */ if (ZF_) goto L_009e2044;
  /* 009e203a mov dword ptr [0x9e3030], 1 */ { const u32 m_ = (u32)(0x9e3030u); M32(m_) = (u32)(0x1u); }
L_009e2044:;
  /* 009e2044 cmp dword ptr [0x9e3104], 0 */ { const u32 m_ = (u32)(0x9e3104u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e204b je 0x9e2078 */ if (ZF_) goto L_009e2078;
  /* 009e204d mov dword ptr [0x9e300c], 1 */ { const u32 m_ = (u32)(0x9e300cu); M32(m_) = (u32)(0x1u); }
  /* 009e2057 mov eax, dword ptr [0x9e3108] */ { const u32 m_ = (u32)(0x9e3108u); eax = (u32)(M32(m_)); }
  /* 009e205c cmp dword ptr [0x9e310c], 0 */ { const u32 m_ = (u32)(0x9e310cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e2063 jne 0x9e206a */ if (!ZF_) goto L_009e206a;
  /* 009e2065 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e2067 je 0x9e206a */ if (ZF_) goto L_009e206a;
  /* 009e2069 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_009e206a:;
  /* 009e206a xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e206c cmp eax, 0xe */ { u32 a_ = eax, b_ = 0xeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e206f setae dl */ { edx = (edx & 0xffffff00u) | ((u32)((!CF_) ? 1u : 0u) & 0xffu); }
  /* 009e2072 mov dword ptr [0x9e3020], edx */ { const u32 m_ = (u32)(0x9e3020u); M32(m_) = (u32)(edx); }
L_009e2078:;
  /* 009e2078 inc dword ptr [0x9e3000] */ { const u32 m_ = (u32)(0x9e3000u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_009e207e:;
  /* 009e207e popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e207f jmp 0x9de180 */ goto L_009de180;
L_009e5121:;
  /* 009e5121 pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e5122 mov esi, dword ptr [ebp - 0x2ac] */ { const u32 m_ = (u32)(ebp + 0xfffffd54u); esi = (u32)(M32(m_)); }
  /* 009e5128 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e512a je 0x9e5168 */ if (ZF_) goto L_009e5168;
  /* 009e512c cmp dword ptr [esi], 0x40000017 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x40000017u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5132 jne 0x9e5168 */ if (!ZF_) goto L_009e5168;
  /* 009e5134 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 009e5137 cmp ecx, 0x10 */ { u32 a_ = ecx, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e513a jb 0x9e5168 */ if (CF_) goto L_009e5168;
  /* 009e513c cmp ecx, 0xff0 */ { u32 a_ = ecx, b_ = 0xff0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5142 jbe 0x9e5149 */ if ((CF_|ZF_)) goto L_009e5149;
  /* 009e5144 mov ecx, 0xff0 */ { ecx = (u32)(0xff0u); }
L_009e5149:;
  /* 009e5149 mov edi, 0x9e6200 */ { edi = (u32)(0x9e6200u); }
  /* 009e514e mov edx, 0x9e6000 */ { edx = (u32)(0x9e6000u); }
  /* 009e5153 cmp dword ptr [esi + 8], 2 */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5157 jne 0x9e5163 */ if (!ZF_) goto L_009e5163;
  /* 009e5159 mov edi, 0x9e7200 */ { edi = (u32)(0x9e7200u); }
  /* 009e515e mov edx, 0x9e6030 */ { edx = (u32)(0x9e6030u); }
L_009e5163:;
  /* 009e5163 cld */ c->df = 0;
  /* 009e5164 rep movsb byte ptr es:[edi], byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = M8(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e5166 inc dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_009e5168:;
  /* 009e5168 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e5169 jmp 0x9e2000 */ goto L_009e2000;
}

void F_009e51df(CPU *c) {
  NATIVE_HOOK(0x9e51dfu) REGS; LOADALL;
  goto L_009e51df;
L_009dfe6d:;
  /* 009dfe6d pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009dfe6e mov ebp, dword ptr [ebx + 0x19c] */ { const u32 m_ = (u32)(ebx + 0x19cu); ebp = (u32)(M32(m_)); }
  /* 009dfe74 test ebp, ebp */ { u32 a_ = ebp, b_ = ebp; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dfe76 je 0x9dffa2 */ if (ZF_) goto L_009dffa2;
  /* 009dfe7c cmp dword ptr [0x9dfd00], 0 */ { const u32 m_ = (u32)(0x9dfd00u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dfe83 je 0x9dff2f */ if (ZF_) goto L_009dff2f;
  /* 009dfe89 mov dword ptr [0x9dfd00], 0 */ { const u32 m_ = (u32)(0x9dfd00u); M32(m_) = (u32)(0x0u); }
  /* 009dfe93 cmp dword ptr [0x9dfd04], 0 */ { const u32 m_ = (u32)(0x9dfd04u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dfe9a jne 0x9dff2f */ if (!ZF_) goto L_009dff2f;
  /* 009dfea0 mov edi, ebp */ { edi = (u32)(ebp); }
  /* 009dfea2 mov esi, 0x9dfd60 */ { esi = (u32)(0x9dfd60u); }
  /* 009dfea7 call 0x9dfe49 */ esp -= 4; M32(esp) = 0x9dfeacu; SAVEALL; F_009dfe49(c); ABI_CHECK(0x9dfe49u, 0x9dfea7u); RETCHK(0x9dfeacu, 0x9dfea7u); LOADALL;
  /* 009dfeac test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dfeae je 0x9dffa2 */ if (ZF_) goto L_009dffa2;
  /* 009dfeb4 mov dword ptr [0x9dfd08], eax */ { const u32 m_ = (u32)(0x9dfd08u); M32(m_) = (u32)(eax); }
  /* 009dfeb9 mov edi, ebp */ { edi = (u32)(ebp); }
  /* 009dfebb mov esi, 0x9dfd6c */ { esi = (u32)(0x9dfd6cu); }
  /* 009dfec0 call 0x9dfe49 */ esp -= 4; M32(esp) = 0x9dfec5u; SAVEALL; F_009dfe49(c); ABI_CHECK(0x9dfe49u, 0x9dfec0u); RETCHK(0x9dfec5u, 0x9dfec0u); LOADALL;
  /* 009dfec5 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dfec7 je 0x9dffa2 */ if (ZF_) goto L_009dffa2;
  /* 009dfecd mov dword ptr [0x9dfd0c], eax */ { const u32 m_ = (u32)(0x9dfd0cu); M32(m_) = (u32)(eax); }
  /* 009dfed2 mov ecx, dword ptr [0x9dfd08] */ { const u32 m_ = (u32)(0x9dfd08u); ecx = (u32)(M32(m_)); }
  /* 009dfed8 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009dfeda push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 009dfedc call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dfedfu; SAVEALL; call_ind(c, t_); RETCHK(0x9dfedfu, 0x9dfedcu); LOADALL; }
  /* 009dfedf mov ecx, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); ecx = (u32)(M32(m_)); }
  /* 009dfee5 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009dfee7 push 0x9dfd10 */ { u32 v_ = 0x9dfd10u; esp -= 4; M32(esp) = v_; }
  /* 009dfeec call dword ptr [edx + 0x18] */ { const u32 m_ = (u32)(edx + 0x18u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dfeefu; SAVEALL; call_ind(c, t_); RETCHK(0x9dfeefu, 0x9dfeecu); LOADALL; }
  /* 009dfeef mov eax, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); eax = (u32)(M32(m_)); }
  /* 009dfef4 add eax, 0x188 */ { u32 a_ = eax, b_ = 0x188u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009dfef9 mov ecx, 0x9dfd10 */ { ecx = (u32)(0x9dfd10u); }
  /* 009dfefe call 0x52cea0 */ esp -= 4; M32(esp) = 0x9dff03u; SAVEALL; F_0052cea0(c); ABI_CHECK(0x52cea0u, 0x9dfefeu); RETCHK(0x9dff03u, 0x9dfefeu); LOADALL;
  /* 009dff03 mov esi, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); esi = (u32)(M32(m_)); }
  /* 009dff09 push dword ptr [0x9c0264] */ { const u32 m_ = (u32)(0x9c0264u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 009dff0f mov eax, dword ptr [0x9c0260] */ { const u32 m_ = (u32)(0x9c0260u); eax = (u32)(M32(m_)); }
  /* 009dff14 call 0x50d030 */ esp -= 4; M32(esp) = 0x9dff19u; SAVEALL; F_0050d030(c); ABI_CHECK(0x50d030u, 0x9dff14u); RETCHK(0x9dff19u, 0x9dff14u); LOADALL;
  /* 009dff19 mov eax, dword ptr [0x9c7400] */ { const u32 m_ = (u32)(0x9c7400u); eax = (u32)(M32(m_)); }
  /* 009dff1e mov dword ptr [0x9dfd74], eax */ { const u32 m_ = (u32)(0x9dfd74u); M32(m_) = (u32)(eax); }
  /* 009dff23 mov dword ptr [0x9dfd04], 1 */ { const u32 m_ = (u32)(0x9dfd04u); M32(m_) = (u32)(0x1u); }
  /* 009dff2d jmp 0x9dffa2 */ goto L_009dffa2;
L_009dff2f:;
  /* 009dff2f cmp dword ptr [0x9dfd04], 0 */ { const u32 m_ = (u32)(0x9dfd04u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dff36 je 0x9dffa2 */ if (ZF_) goto L_009dffa2;
  /* 009dff38 jmp 0x9e0380 */ goto L_009e0380;
L_009dff3d:;
  /* 009dff3d mov eax, dword ptr [0x9c7400] */ { const u32 m_ = (u32)(0x9c7400u); eax = (u32)(M32(m_)); }
  /* 009dff42 mov edx, dword ptr [0x9dfd74] */ { const u32 m_ = (u32)(0x9dfd74u); edx = (u32)(M32(m_)); }
  /* 009dff48 mov dword ptr [0x9dfd74], eax */ { const u32 m_ = (u32)(0x9dfd74u); M32(m_) = (u32)(eax); }
  /* 009dff4d cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dff50 jne 0x9dff57 */ if (!ZF_) goto L_009dff57;
  /* 009dff52 cmp edx, 2 */ { u32 a_ = edx, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009dff55 jne 0x9dff80 */ if (!ZF_) goto L_009dff80;
L_009dff57:;
  /* 009dff57 mov ecx, dword ptr [0x9dfd08] */ { const u32 m_ = (u32)(0x9dfd08u); ecx = (u32)(M32(m_)); }
  /* 009dff5d mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009dff5f call dword ptr [edx + 0x10] */ { const u32 m_ = (u32)(edx + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dff62u; SAVEALL; call_ind(c, t_); RETCHK(0x9dff62u, 0x9dff5fu); LOADALL; }
  /* 009dff62 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009dff64 je 0x9dff80 */ if (ZF_) goto L_009dff80;
  /* 009dff66 mov eax, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); eax = (u32)(M32(m_)); }
  /* 009dff6b mov eax, dword ptr [eax + 0x184] */ { const u32 m_ = (u32)(eax + 0x184u); eax = (u32)(M32(m_)); }
  /* 009dff71 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dff73 je 0x9dff80 */ if (ZF_) goto L_009dff80;
  /* 009dff75 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009dff76 call dword ptr [0x62e5b4] */ { const u32 m_ = (u32)(0x62e5b4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dff7cu; SAVEALL; call_ind(c, t_); RETCHK(0x9dff7cu, 0x9dff76u); LOADALL; }
  /* 009dff7c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009dff7e jne 0x9dffa2 */ if (!ZF_) goto L_009dffa2;
L_009dff80:;
  /* 009dff80 mov ecx, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); ecx = (u32)(M32(m_)); }
  /* 009dff86 call 0x50d110 */ esp -= 4; M32(esp) = 0x9dff8bu; SAVEALL; F_0050d110(c); ABI_CHECK(0x50d110u, 0x9dff86u); RETCHK(0x9dff8bu, 0x9dff86u); LOADALL;
  /* 009dff8b mov ecx, dword ptr [0x9dfd08] */ { const u32 m_ = (u32)(0x9dfd08u); ecx = (u32)(M32(m_)); }
  /* 009dff91 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 009dff93 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009dff95 call dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9dff98u; SAVEALL; call_ind(c, t_); RETCHK(0x9dff98u, 0x9dff95u); LOADALL; }
L_009dff98:;
  /* 009dff98 mov dword ptr [0x9dfd04], 0 */ { const u32 m_ = (u32)(0x9dfd04u); M32(m_) = (u32)(0x0u); }
L_009dffa2:;
  /* 009dffa2 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009dffa3 jmp 0x5084b0 */ SAVEALL; F_005084b0(c); return;
L_009e0380:;
  /* 009e0380 mov edi, ebp */ { edi = (u32)(ebp); }
  /* 009e0382 mov esi, 0x9dfd60 */ { esi = (u32)(0x9dfd60u); }
  /* 009e0387 call 0x9dfe49 */ esp -= 4; M32(esp) = 0x9e038cu; SAVEALL; F_009dfe49(c); ABI_CHECK(0x9dfe49u, 0x9e0387u); RETCHK(0x9e038cu, 0x9e0387u); LOADALL;
  /* 009e038c cmp eax, dword ptr [0x9dfd08] */ { const u32 m_ = (u32)(0x9dfd08u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e0392 jne 0x9dff98 */ if (!ZF_) goto L_009dff98;
  /* 009e0398 mov edi, ebp */ { edi = (u32)(ebp); }
  /* 009e039a mov esi, 0x9dfd6c */ { esi = (u32)(0x9dfd6cu); }
  /* 009e039f call 0x9dfe49 */ esp -= 4; M32(esp) = 0x9e03a4u; SAVEALL; F_009dfe49(c); ABI_CHECK(0x9dfe49u, 0x9e039fu); RETCHK(0x9e03a4u, 0x9e039fu); LOADALL;
  /* 009e03a4 cmp eax, dword ptr [0x9dfd0c] */ { const u32 m_ = (u32)(0x9dfd0cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e03aa jne 0x9dff98 */ if (!ZF_) goto L_009dff98;
  /* 009e03b0 jmp 0x9dff3d */ goto L_009dff3d;
L_009e51df:;
  /* 009e51df pushal */ { u32 s_ = esp; esp -= 32; M32(esp+28) = eax; M32(esp+24) = ecx; M32(esp+20) = edx; M32(esp+16) = ebx; M32(esp+12) = s_; M32(esp+8) = ebp; M32(esp+4) = esi; M32(esp) = edi; }
  /* 009e51e0 cmp ebx, dword ptr [0x9e6038] */ { const u32 m_ = (u32)(0x9e6038u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e51e6 je 0x9e51fa */ if (ZF_) goto L_009e51fa;
  /* 009e51e8 mov dword ptr [0x9e6038], ebx */ { const u32 m_ = (u32)(0x9e6038u); M32(m_) = (u32)(ebx); }
  /* 009e51ee mov dword ptr [0x9e603c], 0 */ { const u32 m_ = (u32)(0x9e603cu); M32(m_) = (u32)(0x0u); }
  /* 009e51f8 jmp 0x9e522f */ goto L_009e522f;
L_009e51fa:;
  /* 009e51fa mov eax, dword ptr [0x9e6030] */ { const u32 m_ = (u32)(0x9e6030u); eax = (u32)(M32(m_)); }
  /* 009e51ff cmp eax, dword ptr [0x9e6034] */ { const u32 m_ = (u32)(0x9e6034u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5205 je 0x9e5239 */ if (ZF_) goto L_009e5239;
  /* 009e5207 mov eax, dword ptr [ebx + 0x19c] */ { const u32 m_ = (u32)(ebx + 0x19cu); eax = (u32)(M32(m_)); }
  /* 009e520d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e520f je 0x9e5239 */ if (ZF_) goto L_009e5239;
  /* 009e5211 mov dword ptr [0x9e6010], eax */ { const u32 m_ = (u32)(0x9e6010u); M32(m_) = (u32)(eax); }
  /* 009e5216 mov dword ptr [0x9e6044], 0x9e7200 */ { const u32 m_ = (u32)(0x9e6044u); M32(m_) = (u32)(0x9e7200u); }
  /* 009e5220 call 0x9e5304 */ esp -= 4; M32(esp) = 0x9e5225u; SAVEALL; F_009e5304(c); ABI_CHECK(0x9e5304u, 0x9e5220u); RETCHK(0x9e5225u, 0x9e5220u); LOADALL;
  /* 009e5225 mov eax, dword ptr [0x9e720c] */ { const u32 m_ = (u32)(0x9e720cu); eax = (u32)(M32(m_)); }
  /* 009e522a mov dword ptr [0x9e603c], eax */ { const u32 m_ = (u32)(0x9e603cu); M32(m_) = (u32)(eax); }
L_009e522f:;
  /* 009e522f mov eax, dword ptr [0x9e6030] */ { const u32 m_ = (u32)(0x9e6030u); eax = (u32)(M32(m_)); }
  /* 009e5234 mov dword ptr [0x9e6034], eax */ { const u32 m_ = (u32)(0x9e6034u); M32(m_) = (u32)(eax); }
L_009e5239:;
  /* 009e5239 popal */ { edi = M32(esp); esi = M32(esp+4); ebp = M32(esp+8); ebx = M32(esp+16); edx = M32(esp+20); ecx = M32(esp+24); eax = M32(esp+28); esp += 32; }
  /* 009e523a jmp 0x9dfe6d */ goto L_009dfe6d;
}

void F_009e52c2(CPU *c) {
  NATIVE_HOOK(0x9e52c2u) REGS; LOADALL;
L_009e52c2:;
  /* 009e52c2 mov edi, 0x9e6084 */ { edi = (u32)(0x9e6084u); }
  /* 009e52c7 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 009e52c8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e52c9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 009e52cb mov ecx, 8 */ { ecx = (u32)(0x8u); }
  /* 009e52d0 cld */ c->df = 0;
  /* 009e52d1 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 009e52d3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 009e52d4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 009e52d5 rep movsb byte ptr es:[edi], byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = M8(esi); esi += st_; edi += st_; ecx--; } }
  /* 009e52d7 mov dword ptr [0x9e6080], 0x40000017 */ { const u32 m_ = (u32)(0x9e6080u); M32(m_) = (u32)(0x40000017u); }
  /* 009e52e1 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 009e52e3 call 0x4019a0 */ esp -= 4; M32(esp) = 0x9e52e8u; SAVEALL; F_004019a0(c); ABI_CHECK(0x4019a0u, 0x9e52e3u); RETCHK(0x9e52e8u, 0x9e52e3u); LOADALL;
  /* 009e52e8 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e52eb cmp dword ptr [eax + 0xc38], 0 */ { const u32 m_ = (u32)(eax + 0xc38u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e52f2 je 0x9e5303 */ if (ZF_) goto L_009e5303;
  /* 009e52f4 push 0x9e6080 */ { u32 v_ = 0x9e6080u; esp -= 4; M32(esp) = v_; }
  /* 009e52f9 mov edx, 0x24 */ { edx = (u32)(0x24u); }
  /* 009e52fe call 0x55f4b0 */ esp -= 4; M32(esp) = 0x9e5303u; SAVEALL; F_0055f4b0(c); ABI_CHECK(0x55f4b0u, 0x9e52feu); RETCHK(0x9e5303u, 0x9e52feu); LOADALL;
L_009e5303:;
  /* 009e5303 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5304(CPU *c) {
  NATIVE_HOOK(0x9e5304u) REGS; LOADALL;
L_009e5304:;
  /* 009e5304 mov edx, dword ptr [0x9e6044] */ { const u32 m_ = (u32)(0x9e6044u); edx = (u32)(M32(m_)); }
  /* 009e530a mov eax, dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e530d cmp eax, 0xff0 */ { u32 a_ = eax, b_ = 0xff0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5312 jbe 0x9e5319 */ if ((CF_|ZF_)) goto L_009e5319;
  /* 009e5314 mov eax, 0xff0 */ { eax = (u32)(0xff0u); }
L_009e5319:;
  /* 009e5319 add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e531b mov dword ptr [0x9e6014], eax */ { const u32 m_ = (u32)(0x9e6014u); M32(m_) = (u32)(eax); }
  /* 009e5320 lea esi, [edx + 0x10] */ esi = (u32)((u32)(edx + 0x10u));
L_009e5323:;
  /* 009e5323 cmp esi, dword ptr [0x9e6014] */ { const u32 m_ = (u32)(0x9e6014u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5329 jae 0x9e535c */ if (!CF_) goto L_009e535c;
  /* 009e532b movzx eax, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M8(m_)); }
  /* 009e532e inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e532f mov dword ptr [0x9e6018], eax */ { const u32 m_ = (u32)(0x9e6018u); M32(m_) = (u32)(eax); }
  /* 009e5334 call 0x9e53c5 */ esp -= 4; M32(esp) = 0x9e5339u; SAVEALL; F_009e53c5(c); ABI_CHECK(0x9e53c5u, 0x9e5334u); RETCHK(0x9e5339u, 0x9e5334u); LOADALL;
  /* 009e5339 mov dword ptr [0x9e601c], eax */ { const u32 m_ = (u32)(0x9e601cu); M32(m_) = (u32)(eax); }
  /* 009e533e call 0x9e53bf */ esp -= 4; M32(esp) = 0x9e5343u; SAVEALL; F_009e53bf(c); ABI_CHECK(0x9e53bfu, 0x9e533eu); RETCHK(0x9e5343u, 0x9e533eu); LOADALL;
  /* 009e5343 mov eax, dword ptr [0x9e6018] */ { const u32 m_ = (u32)(0x9e6018u); eax = (u32)(M32(m_)); }
  /* 009e5348 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e534b je 0x9e537b */ if (ZF_) goto L_009e537b;
  /* 009e534d cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5350 je 0x9e538e */ if (ZF_) goto L_009e538e;
  /* 009e5352 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5355 je 0x9e539e */ if (ZF_) goto L_009e539e;
  /* 009e5357 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e535a je 0x9e535d */ if (ZF_) goto L_009e535d;
L_009e535c:;
  /* 009e535c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e535d:;
  /* 009e535d mov edi, esi */ { edi = (u32)(esi); }
  /* 009e535f call 0x9e53bf */ esp -= 4; M32(esp) = 0x9e5364u; SAVEALL; F_009e53bf(c); ABI_CHECK(0x9e53bfu, 0x9e535fu); RETCHK(0x9e5364u, 0x9e535fu); LOADALL;
  /* 009e5364 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e5369 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e536b je 0x9e5323 */ if (ZF_) goto L_009e5323;
  /* 009e536d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e536e push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e536f mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e5371 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e5372 call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e5377u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e5372u); RETCHK(0x9e5377u, 0x9e5372u); LOADALL;
  /* 009e5377 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 009e5378 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e5379 jmp 0x9e5323 */ goto L_009e5323;
L_009e537b:;
  /* 009e537b mov edi, esi */ { edi = (u32)(esi); }
  /* 009e537d call 0x9e53bf */ esp -= 4; M32(esp) = 0x9e5382u; SAVEALL; F_009e53bf(c); ABI_CHECK(0x9e53bfu, 0x9e537du); RETCHK(0x9e5382u, 0x9e537du); LOADALL;
  /* 009e5382 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e5387 call 0x9e53fa */ esp -= 4; M32(esp) = 0x9e538cu; SAVEALL; F_009e53fa(c); ABI_CHECK(0x9e53fau, 0x9e5387u); RETCHK(0x9e538cu, 0x9e5387u); LOADALL;
  /* 009e538c jmp 0x9e5323 */ goto L_009e5323;
L_009e538e:;
  /* 009e538e movzx edx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M8(m_)); }
  /* 009e5391 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 009e5392 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e5397 call 0x9e53ed */ esp -= 4; M32(esp) = 0x9e539cu; SAVEALL; F_009e53ed(c); ABI_CHECK(0x9e53edu, 0x9e5397u); RETCHK(0x9e539cu, 0x9e5397u); LOADALL;
  /* 009e539c jmp 0x9e5323 */ goto L_009e5323;
L_009e539e:;
  /* 009e539e mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 009e53a0 add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 009e53a3 mov dword ptr [0x9e6020], eax */ { const u32 m_ = (u32)(0x9e6020u); M32(m_) = (u32)(eax); }
  /* 009e53a8 mov dword ptr [0x9e6024], esi */ { const u32 m_ = (u32)(0x9e6024u); M32(m_) = (u32)(esi); }
  /* 009e53ae call 0x9e53bf */ esp -= 4; M32(esp) = 0x9e53b3u; SAVEALL; F_009e53bf(c); ABI_CHECK(0x9e53bfu, 0x9e53aeu); RETCHK(0x9e53b3u, 0x9e53aeu); LOADALL;
  /* 009e53b3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e53b4 call 0x9e5430 */ esp -= 4; M32(esp) = 0x9e53b9u; SAVEALL; F_009e5430(c); ABI_CHECK(0x9e5430u, 0x9e53b4u); RETCHK(0x9e53b9u, 0x9e53b4u); LOADALL;
  /* 009e53b9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 009e53ba jmp 0x9e5323 */ goto L_009e5323;
}

void F_009e53bf(CPU *c) {
  NATIVE_HOOK(0x9e53bfu) REGS; LOADALL;
L_009e53bf:;
  /* 009e53bf lodsb al, byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; eax = (eax & 0xffffff00u) | ((u32)(M8(esi)) & 0xffu); esi += st_; }
  /* 009e53c0 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 009e53c2 jne 0x9e53bf */ if (!ZF_) goto L_009e53bf;
  /* 009e53c4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e53c5(CPU *c) {
  NATIVE_HOOK(0x9e53c5u) REGS; LOADALL;
L_009e53c5:;
  /* 009e53c5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e53c6 mov ecx, 0x9e6060 */ { ecx = (u32)(0x9e6060u); }
  /* 009e53cb call 0x403060 */ esp -= 4; M32(esp) = 0x9e53d0u; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e53cbu); RETCHK(0x9e53d0u, 0x9e53cbu); LOADALL;
  /* 009e53d0 push 0x9e6060 */ { u32 v_ = 0x9e6060u; esp -= 4; M32(esp) = v_; }
  /* 009e53d5 mov ecx, dword ptr [0x9e6010] */ { const u32 m_ = (u32)(0x9e6010u); ecx = (u32)(M32(m_)); }
  /* 009e53db call 0x5075d0 */ esp -= 4; M32(esp) = 0x9e53e0u; SAVEALL; F_005075d0(c); ABI_CHECK(0x5075d0u, 0x9e53dbu); RETCHK(0x9e53e0u, 0x9e53dbu); LOADALL;
  /* 009e53e0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e53e1 mov ecx, 0x9e6060 */ { ecx = (u32)(0x9e6060u); }
  /* 009e53e6 call 0x43ee60 */ esp -= 4; M32(esp) = 0x9e53ebu; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9e53e6u); RETCHK(0x9e53ebu, 0x9e53e6u); LOADALL;
  /* 009e53eb pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 009e53ec ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e53ed(CPU *c) {
  NATIVE_HOOK(0x9e53edu) REGS; LOADALL;
L_009e53ed:;
  /* 009e53ed test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e53ef je 0x9e53f9 */ if (ZF_) goto L_009e53f9;
  /* 009e53f1 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 009e53f3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 009e53f4 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e53f6 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e53f9u; SAVEALL; call_ind(c, t_); RETCHK(0x9e53f9u, 0x9e53f6u); LOADALL; }
L_009e53f9:;
  /* 009e53f9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e53fa(CPU *c) {
  NATIVE_HOOK(0x9e53fau) REGS; LOADALL;
L_009e53fa:;
  /* 009e53fa test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e53fc je 0x9e5421 */ if (ZF_) goto L_009e5421;
  /* 009e53fe push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 009e53ff mov esi, eax */ { esi = (u32)(eax); }
  /* 009e5401 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 009e5402 mov ecx, 0x9e6060 */ { ecx = (u32)(0x9e6060u); }
  /* 009e5407 call 0x403060 */ esp -= 4; M32(esp) = 0x9e540cu; SAVEALL; F_00403060(c); ABI_CHECK(0x403060u, 0x9e5407u); RETCHK(0x9e540cu, 0x9e5407u); LOADALL;
  /* 009e540c mov eax, 0x9e6060 */ { eax = (u32)(0x9e6060u); }
  /* 009e5411 call 0x5224b0 */ esp -= 4; M32(esp) = 0x9e5416u; SAVEALL; F_005224b0(c); ABI_CHECK(0x5224b0u, 0x9e5411u); RETCHK(0x9e5416u, 0x9e5411u); LOADALL;
  /* 009e5416 mov ecx, 0x9e6060 */ { ecx = (u32)(0x9e6060u); }
  /* 009e541b call 0x43ee60 */ esp -= 4; M32(esp) = 0x9e5420u; SAVEALL; F_0043ee60(c); ABI_CHECK(0x43ee60u, 0x9e541bu); RETCHK(0x9e5420u, 0x9e541bu); LOADALL;
  /* 009e5420 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_009e5421:;
  /* 009e5421 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5422(CPU *c) {
  NATIVE_HOOK(0x9e5422u) REGS; LOADALL;
L_009e5422:;
  /* 009e5422 cmp dword ptr [eax + 0x18], 0x10 */ { const u32 m_ = (u32)(eax + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 009e5426 jb 0x9e542c */ if (CF_) goto L_009e542c;
  /* 009e5428 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e542b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_009e542c:;
  /* 009e542c add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e542f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e5430(CPU *c) {
  NATIVE_HOOK(0x9e5430u) REGS; LOADALL;
L_009e5430:;
  /* 009e5430 mov eax, dword ptr [0x9e601c] */ { const u32 m_ = (u32)(0x9e601cu); eax = (u32)(M32(m_)); }
  /* 009e5435 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5437 je 0x9e54be */ if (ZF_) goto L_009e54be;
  /* 009e543d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 009e543e mov ebx, eax */ { ebx = (u32)(eax); }
  /* 009e5440 mov edx, dword ptr [0x9e6020] */ { const u32 m_ = (u32)(0x9e6020u); edx = (u32)(M32(m_)); }
  /* 009e5446 call 0x556030 */ esp -= 4; M32(esp) = 0x9e544bu; SAVEALL; F_00556030(c); ABI_CHECK(0x556030u, 0x9e5446u); RETCHK(0x9e544bu, 0x9e5446u); LOADALL;
  /* 009e544b mov esi, eax */ { esi = (u32)(eax); }
  /* 009e544d call 0x555a00 */ esp -= 4; M32(esp) = 0x9e5452u; SAVEALL; F_00555a00(c); ABI_CHECK(0x555a00u, 0x9e544du); RETCHK(0x9e5452u, 0x9e544du); LOADALL;
  /* 009e5452 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5454 je 0x9e54b4 */ if (ZF_) goto L_009e54b4;
  /* 009e5456 add eax, 0x24 */ { u32 a_ = eax, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 009e5459 call 0x9e5422 */ esp -= 4; M32(esp) = 0x9e545eu; SAVEALL; F_009e5422(c); ABI_CHECK(0x9e5422u, 0x9e5459u); RETCHK(0x9e545eu, 0x9e5459u); LOADALL;
  /* 009e545e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 009e545f call 0x50dc70 */ esp -= 4; M32(esp) = 0x9e5464u; SAVEALL; F_0050dc70(c); ABI_CHECK(0x50dc70u, 0x9e545fu); RETCHK(0x9e5464u, 0x9e545fu); LOADALL;
  /* 009e5464 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e5466 mov edx, 1 */ { edx = (u32)(0x1u); }
  /* 009e546b call 0x9e53ed */ esp -= 4; M32(esp) = 0x9e5470u; SAVEALL; F_009e53ed(c); ABI_CHECK(0x9e53edu, 0x9e546bu); RETCHK(0x9e5470u, 0x9e546bu); LOADALL;
  /* 009e5470 mov esi, dword ptr [0x9e6024] */ { const u32 m_ = (u32)(0x9e6024u); esi = (u32)(M32(m_)); }
  /* 009e5476 cmp byte ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 009e5479 je 0x9e54bd */ if (ZF_) goto L_009e54bd;
  /* 009e547b call 0x9e53c5 */ esp -= 4; M32(esp) = 0x9e5480u; SAVEALL; F_009e53c5(c); ABI_CHECK(0x9e53c5u, 0x9e547bu); RETCHK(0x9e5480u, 0x9e547bu); LOADALL;
  /* 009e5480 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e5482 je 0x9e54bd */ if (ZF_) goto L_009e54bd;
  /* 009e5484 fld dword ptr [eax + 0x44] */ { const u32 m_ = (u32)(eax + 0x44u); FPUSH((double)MF32(m_)); }
  /* 009e5487 fst dword ptr [0x9e6050] */ { const u32 m_ = (u32)(0x9e6050u); MF32(m_) = (float)ST(0); }
  /* 009e548d fsubr dword ptr [eax + 0x4c] */ { const u32 m_ = (u32)(eax + 0x4cu); ST(0) = FR((double)MF32(m_) - ST(0)); }
  /* 009e5490 fstp dword ptr [0x9e6058] */ { const u32 m_ = (u32)(0x9e6058u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e5496 fld dword ptr [eax + 0x48] */ { const u32 m_ = (u32)(eax + 0x48u); FPUSH((double)MF32(m_)); }
  /* 009e5499 fst dword ptr [0x9e6054] */ { const u32 m_ = (u32)(0x9e6054u); MF32(m_) = (float)ST(0); }
  /* 009e549f fsubr dword ptr [eax + 0x50] */ { const u32 m_ = (u32)(eax + 0x50u); ST(0) = FR((double)MF32(m_) - ST(0)); }
  /* 009e54a2 fstp dword ptr [0x9e605c] */ { const u32 m_ = (u32)(0x9e605cu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e54a8 mov edi, 0x9e6050 */ { edi = (u32)(0x9e6050u); }
  /* 009e54ad call 0x9e54bf */ esp -= 4; M32(esp) = 0x9e54b2u; SAVEALL; F_009e54bf(c); ABI_CHECK(0x9e54bfu, 0x9e54adu); RETCHK(0x9e54b2u, 0x9e54adu); LOADALL;
  /* 009e54b2 jmp 0x9e54bd */ goto L_009e54bd;
L_009e54b4:;
  /* 009e54b4 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 009e54b6 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 009e54b8 call 0x9e53ed */ esp -= 4; M32(esp) = 0x9e54bdu; SAVEALL; F_009e53ed(c); ABI_CHECK(0x9e53edu, 0x9e54b8u); RETCHK(0x9e54bdu, 0x9e54b8u); LOADALL;
L_009e54bd:;
  /* 009e54bd pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_009e54be:;
  /* 009e54be ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_009e54bf(CPU *c) {
  NATIVE_HOOK(0x9e54bfu) REGS; LOADALL;
L_009e54bf:;
  /* 009e54bf mov eax, dword ptr [ebx + 0x194] */ { const u32 m_ = (u32)(ebx + 0x194u); eax = (u32)(M32(m_)); }
  /* 009e54c5 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e54c7 je 0x9e5568 */ if (ZF_) goto L_009e5568;
  /* 009e54cd mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 009e54d0 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e54d2 je 0x9e5568 */ if (ZF_) goto L_009e5568;
  /* 009e54d8 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 009e54da test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e54dc je 0x9e5568 */ if (ZF_) goto L_009e5568;
  /* 009e54e2 mov ecx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); ecx = (u32)(M32(m_)); }
  /* 009e54e5 mov edx, dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); edx = (u32)(M32(m_)); }
  /* 009e54e8 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e54ea jle 0x9e5568 */ if ((ZF_|LT_)) goto L_009e5568;
  /* 009e54ec test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 009e54ee jle 0x9e5568 */ if ((ZF_|LT_)) goto L_009e5568;
  /* 009e54f0 mov dword ptr [0x9e6028], ecx */ { const u32 m_ = (u32)(0x9e6028u); M32(m_) = (u32)(ecx); }
  /* 009e54f6 mov dword ptr [0x9e602c], edx */ { const u32 m_ = (u32)(0x9e602cu); M32(m_) = (u32)(edx); }
  /* 009e54fc fld dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e54ff fidiv dword ptr [0x9e6028] */ { const u32 m_ = (u32)(0x9e6028u); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e5505 fld dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e5508 fidiv dword ptr [0x9e602c] */ { const u32 m_ = (u32)(0x9e602cu); ST(0) = FR(ST(0) / (double)(s32)M32(m_)); }
  /* 009e550e fcomi st(1) */ { u32 e_ = (EFLAGS_ & ~0x8d5u) | fcomi_fl(ST(0), ST(1)); SETRAW(e_); }
  /* 009e5510 jbe 0x9e5514 */ if ((CF_|ZF_)) goto L_009e5514;
  /* 009e5512 fxch st(1) */ { double t_ = ST(0); ST(0) = ST(1); ST(1) = t_; }
L_009e5514:;
  /* 009e5514 fstp st(1) */ ST(1) = ST(0); FPOP();
  /* 009e5516 fild dword ptr [0x9e6028] */ { const u32 m_ = (u32)(0x9e6028u); FPUSH((double)(s32)M32(m_)); }
  /* 009e551c fmul st(1) */ ST(0) = FR(ST(0) * ST(1));
  /* 009e551e fild dword ptr [0x9e602c] */ { const u32 m_ = (u32)(0x9e602cu); FPUSH((double)(s32)M32(m_)); }
  /* 009e5524 fmul st(2) */ ST(0) = FR(ST(0) * ST(2));
  /* 009e5526 sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 009e5529 fld dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); FPUSH((double)MF32(m_)); }
  /* 009e552c fsub st(2) */ ST(0) = FR(ST(0) - ST(2));
  /* 009e552e fmul dword ptr [0x9e6040] */ { const u32 m_ = (u32)(0x9e6040u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e5534 fadd dword ptr [edi] */ { const u32 m_ = (u32)(edi); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e5536 fst dword ptr [esp] */ { const u32 m_ = (u32)(esp); MF32(m_) = (float)ST(0); }
  /* 009e5539 fadd st(2) */ ST(0) = FR(ST(0) + ST(2));
  /* 009e553b fstp dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e553f fld dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); FPUSH((double)MF32(m_)); }
  /* 009e5542 fsub st(1) */ ST(0) = FR(ST(0) - ST(1));
  /* 009e5544 fmul dword ptr [0x9e6040] */ { const u32 m_ = (u32)(0x9e6040u); ST(0) = FR(ST(0) * (double)MF32(m_)); }
  /* 009e554a fadd dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ST(0) = FR(ST(0) + (double)MF32(m_)); }
  /* 009e554d fst dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); MF32(m_) = (float)ST(0); }
  /* 009e5551 fadd st(1) */ ST(0) = FR(ST(0) + ST(1));
  /* 009e5553 fstp dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); MF32(m_) = (float)ST(0); FPOP(); }
  /* 009e5557 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e5559 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e555b fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 009e555d mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 009e555f mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 009e5561 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 009e5562 call dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x9e5565u; SAVEALL; call_ind(c, t_); RETCHK(0x9e5565u, 0x9e5562u); LOADALL; }
  /* 009e5565 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_009e5568:;
  /* 009e5568 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10001000(CPU *c) {
  NATIVE_HOOK(0x10001000u) REGS; LOADALL;
L_10001000:;
  /* 10001000 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10001001 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10001003 mov edx, 0 */ { edx = (u32)(0x0u); }
  /* 10001008 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1000100b mov ecx, 4 */ { ecx = (u32)(0x4u); }
  /* 10001010 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x10001010u); eax = q_; edx = r_; }
  /* 10001012 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10001015 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10001017 test eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001019 je 0x1000102e */ if (ZF_) goto L_1000102e;
L_1000101b:;
  /* 1000101b mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 1000101d xor eax, 0xa8b2c5b6 */ { u32 a_ = eax, b_ = 0xa8b2c5b6u; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10001022 rol eax, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = eax; u32 k_ = n_ % 32u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (32u - k_))) & 0xffffffffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 31) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (u32)(r_); } }
  /* 10001025 not eax */ { eax = (u32)(~eax & 0xffffffffu); }
  /* 10001027 mov dword ptr [edx], eax */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(eax); }
  /* 10001029 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1000102c loop 0x1000101b */ if (--ecx != 0) goto L_1000101b;
L_1000102e:;
  /* 1000102e mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10001031 add eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001034 sub eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001036 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001038 je 0x1000104a */ if (ZF_) goto L_1000104a;
  /* 1000103a mov ecx, eax */ { ecx = (u32)(eax); }
L_1000103c:;
  /* 1000103c mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000103e rol al, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = (eax & 0xffu); u32 k_ = n_ % 8u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (8u - k_))) & 0xffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 7) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); } }
  /* 10001041 not al */ { eax = (eax & 0xffffff00u) | ((u32)(~(eax & 0xffu) & 0xffu) & 0xffu); }
  /* 10001043 mov byte ptr [edx], al */ { const u32 m_ = (u32)(edx); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10001045 add edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10001048 loop 0x1000103c */ if (--ecx != 0) goto L_1000103c;
L_1000104a:;
  /* 1000104a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000104b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1000101b(CPU *c) {
  NATIVE_HOOK(0x1000101bu) REGS; LOADALL;
L_1000101b:;
  /* 1000101b mov eax, dword ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (u32)(M32(m_)); }
  /* 1000101d xor eax, 0xa8b2c5b6 */ { u32 a_ = eax, b_ = 0xa8b2c5b6u; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10001022 rol eax, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = eax; u32 k_ = n_ % 32u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (32u - k_))) & 0xffffffffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 31) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (u32)(r_); } }
  /* 10001025 not eax */ { eax = (u32)(~eax & 0xffffffffu); }
  /* 10001027 mov dword ptr [edx], eax */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(eax); }
  /* 10001029 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1000102c loop 0x1000101b */ if (--ecx != 0) goto L_1000101b;
  /* 1000102e mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10001031 add eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001034 sub eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10001036 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10001038 je 0x1000104a */ if (ZF_) goto L_1000104a;
  /* 1000103a mov ecx, eax */ { ecx = (u32)(eax); }
L_1000103c:;
  /* 1000103c mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000103e rol al, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = (eax & 0xffu); u32 k_ = n_ % 8u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (8u - k_))) & 0xffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 7) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); } }
  /* 10001041 not al */ { eax = (eax & 0xffffff00u) | ((u32)(~(eax & 0xffu) & 0xffu) & 0xffu); }
  /* 10001043 mov byte ptr [edx], al */ { const u32 m_ = (u32)(edx); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10001045 add edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10001048 loop 0x1000103c */ if (--ecx != 0) goto L_1000103c;
L_1000104a:;
  /* 1000104a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000104b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1000103c(CPU *c) {
  NATIVE_HOOK(0x1000103cu) REGS; LOADALL;
L_1000103c:;
  /* 1000103c mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1000103e rol al, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = (eax & 0xffu); u32 k_ = n_ % 8u; u32 r_ = k_ ? (((a_ << k_) | (a_ >> (8u - k_))) & 0xffu) : a_; u32 cf_ = r_ & 1u; u32 of_ = ((r_ >> 7) & 1u) ^ (r_ & 1u); u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | (of_ << 11); SETRAW(e_); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); } }
  /* 10001041 not al */ { eax = (eax & 0xffffff00u) | ((u32)(~(eax & 0xffu) & 0xffu) & 0xffu); }
  /* 10001043 mov byte ptr [edx], al */ { const u32 m_ = (u32)(edx); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10001045 add edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10001048 loop 0x1000103c */ if (--ecx != 0) goto L_1000103c;
  /* 1000104a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1000104b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}
