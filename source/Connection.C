// Connection.C  -*- C++ -*-
// Copyright (c) 1997, 1998 Etienne BERNARD

// This program is free software; you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation; either version 2 of the License, or
// any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program; if not, write to the Free Software
// Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.

#include "Connection.H"

Connection::Connection(String h, int p, String lip)
{
  socket.setRemoteHostname(h);
  socket.setRemotePort(p);
  if (lip != "")
    socket.setLocalHostname(lip);
}

Connection::Connection(unsigned long a, int p)
{
  socket.setRemoteIP(a);
  socket.setRemotePort(p);
}

Connection::~Connection()
{ }

int
Connection::getFileDescriptor() const
{
  return socket.getFileDescriptor();
}
